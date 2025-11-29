/*
 * Alexander Tran
 * February 18, 2022,
 * Simulating total sales for an online fruits/vegetables store
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Create a struct type called Item that contains the following information:
        item ID, item name, item price , and quantity (i.e. number of units per an item). */
typedef struct item {
    int id;
    char name[10];
    float price;
    int quantity;
} Item;

/* Create a shopping cart as a linked list of items called "cartList" */
typedef struct node {
    Item data;
    struct node *next;
} Node, *NodePtr;

int options();

// create a node with x as data value
NodePtr makeNode(Item x);

// 1. Add an item to the cartList
NodePtr insertCart(NodePtr top, Item x);

// 2. Update the quantity of a given item ID in cartList
void updateQuantity(NodePtr top, Item x);
NodePtr search(NodePtr top, int key);

// 3. Delete an item ID from the cartList
void deleteItem(NodePtr head, Item x);

// 4. Display Items - including the number of items in the cart and the total payment
void display(NodePtr p);

// 5. Compute Payment - the number of items in the cart and the total payment
void computePayment(NodePtr p);

// 6. Save the items in a file called "receipt.txt" including items detail, number of items, and total payment
void saveItem(NodePtr p);

int main() {
    /* Create an array of string that contains 10 types of fruits and vegetables */
    char itemsName[10][10] = {"Carrot", "Apple", "Orange", "Parsnip", "Avocado", "Blueberry",
                              "Cherry", "Asparagus", "Cabbage", "Celery"};
    /* Create an array of double that contains the prices of the items in Names respectively */
    float itemsPrice[10] = {1.5, 2.25, 2.75, 1.25, .99, 1.25, 2.25, 2.00, 3.5, 1.25};

    NodePtr cartList;
    cartList = NULL;
    Item item;

    for (int i = 0; i <= 10; i++) {
        item.id = rand() % 10;
        strcpy(item.name, itemsName[i]);
        item.price = itemsPrice[i];
        item.quantity = rand() % 10;
        cartList = insertCart(cartList, item);
    }

    int choice;
    while (choice != 7) {
        choice = options();
        switch (choice) {
            case 1: // Insert items
                printf("Enter an Item ID[1-10]\n");
                scanf("%d", &item.id);
                insertCart(cartList, item);
                break;
            case 2: // Update item quantity
                printf("Enter an Item ID[1-10]\n");
                scanf("%d", &item.id);
                updateQuantity(cartList, item);
                break;
            case 3: // Delete item
                printf("Enter an Item ID[1-10]\n");
                scanf("%d", &item.id);
                deleteItem(cartList, item);
                break;
            case 4: // Display item
                display(cartList);
                break;
            case 5: // Compute payment
                computePayment(cartList);
                break;
            case 6: // Save items to file
                printf("Saved to a file...");
                saveItem(cartList);
                break;
        }
    }
    return 0;
}

int options() {
    int option;
    printf("---------------------------------\n");
    printf("\tWelcome to Farmer Market\n");
    printf("---------------------------------\n");
    printf("1. Insert Items\n");
    printf("2. Update Item Quantity\n");
    printf("3. Delete Item\n");
    printf("4. Display Items\n");
    printf("5. Compute Payment\n");
    printf("6. Save Items to a File\n");
    printf("7. Exit\n");
    printf("Enter your choice\n");
    scanf("%d", &option);
    return (option);
}

NodePtr makeNode(Item x) {
    NodePtr p = (NodePtr) malloc(sizeof(Node));
    p->data = x;
    p->next = NULL;
    return (p);
}

NodePtr insertCart(NodePtr top, Item x) {
    NodePtr np = makeNode(x);
    np->next = top;
    top = np;
    return (top);
}

void updateQuantity(NodePtr top, Item x) {
    int temp = 0;
    NodePtr cur = search(top, x.id);
    if(cur != NULL){
        printf("Enter a new quantity\n");
        scanf("%d", &temp);
        temp = x.quantity;
    } else {
        printf("Element Not Found!\n");
    }
}

NodePtr search(NodePtr top, int key) {
    NodePtr cur = top;
    while (cur != NULL && key != cur->data.id) {
        cur = cur->next;
    }
    return (cur);
}

void deleteItem(NodePtr head, Item x) {
    // Store head node
    NodePtr temp = head, prev;

    // If head node itself holds the item to be deleted
    if (temp != NULL && temp->data.id == x.id) {
        head = temp->next; // Changed head
        free(temp); // free old head
        return;
    }

    // Search for the item to be deleted, keep track of the
    // previous node as we need to change 'prev->next'
    while (temp != NULL && temp->data.id != x.id) {
        prev = temp;
        temp = temp->next;
    }

    // If item was not present in linked list
    if (temp == NULL)
        return;

    // Unlink the node from linked list
    prev->next = temp->next;

    free(temp); // Free memory
}

void display(NodePtr p) {
    int itemTemp = 0;
    float total = 0;
    printf("Display items:\n");
    printf(" Shopping Cart Items:\n");
    printf(" Item-ID\tItem-Name\tPrice\tQuantity\n");
    while (p != NULL) {
        printf(" %d\t%s\t%.2f\t%d\n", p->data.id, p->data.name, p->data.price, p->data.quantity);
        itemTemp += p->data.quantity;
        total += p->data.price;
        p = p->next;
    }
    printf("Number of Items: %d\n", itemTemp);
    printf("Total payment: $%.2f\n", total);
}

void computePayment(NodePtr p) {
    int itemTemp = 0;
    float total = 0;
    while (p != NULL) {
        itemTemp += p->data.quantity;
        total += p->data.price;
        p = p->next;
    }
    printf("Number of Items: %d\n", itemTemp);
    printf("Total payment: $%.2f\n", total);
}

void saveItem(NodePtr p) {
    FILE *out_fp;
    out_fp = fopen("receipt.txt", "w");
    int itemTemp = 0;
    float total = 0;
    fprintf(out_fp, "Display items:\n");
    fprintf(out_fp, " Shopping Cart Items:\n");
    fprintf(out_fp, " Item-ID\tItem-Name\tPrice\tQuantity\n");
    while (p != NULL) {
        fprintf(out_fp, " %d\t\t\t%s\t\t%.2f\t%d\n", p->data.id, p->data.name, p->data.price, p->data.quantity);
        itemTemp += p->data.quantity;
        total += p->data.price;
        p = p->next;
    }
    fprintf(out_fp, "Number of Items: %d\n", itemTemp);
    fprintf(out_fp, "Total payment: $%.2f\n", total);
    fclose(out_fp);
}