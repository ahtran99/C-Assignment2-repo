<section id="c-assignment-2">
  <h1>Shopping Cart & Receipt Generator (Linked List in C)</h1>

  <h2>Description</h2>
  <p>
    A C program that simulates checkout for an online fruits/vegetables store using a linked-list shopping cart.
    It supports adding/updating/removing items, computing totals, displaying cart contents, and writing a receipt file.
  </p>

  <h2>Features</h2>
  <ul>
    <li>Defines an <code>Item</code> struct (ID, name, price, quantity) and a <code>Node</code> struct for a linked list cart</li>
    <li>Builds a shopping cart linked list named <code>cartList</code></li>
    <li>Generates random items (IDs 1&ndash;10) with random quantities (1&ndash;10) and loads names/prices from arrays</li>
    <li>Adds items, updates quantity by item ID, and deletes items by item ID</li>
    <li>Displays cart contents including item count and total payment</li>
    <li>Saves receipt output to <code>receipt.txt</code></li>
  </ul>

  <h2>Tech Stack</h2>
  <ul>
    <li><strong>C</strong> &ndash; Structs, pointers, linked lists, file I/O</li>
    <li><strong>Standard C Libraries</strong> &ndash; For input/output, files, and random generation</li>
  </ul>

  <h2>What I Learned</h2>
  <ul>
    <li>Implementing and managing a linked list (insert/update/delete/traverse)</li>
    <li>Modeling real-world cart logic (items, quantities, totals)</li>
    <li>Writing formatted output to a file (receipt generation)</li>
    <li>Reducing repeated code using helper functions and constants (<code>#define</code>)</li>
  </ul>

  <h2>Screenshots</h2>
  <p>
    Add 1&ndash;2 screenshots (or terminal captures) showing:
    <br />
    <em>(1) Cart display output and (2) receipt file output</em>
  </p>

  <h2>How to Run</h2>
  <ol>
    <li>
      Clone this repository:
      <pre><code>git clone https://github.com/ahtran99/C-Assignment2-repo.git</code></pre>
    </li>
    <li>
      Navigate to the project directory:
      <pre><code>cd C-Assignment2-repo</code></pre>
    </li>
    <li>
      Compile:
      <pre><code>gcc main.c -o cart_app</code></pre>
    </li>
    <li>
      Run:
      <pre><code>./cart_app</code></pre>
    </li>
    <li>
      Check the generated output file:
      <pre><code>receipt.txt</code></pre>
    </li>
  </ol>

  <h2>Notes</h2>
  <p>
    <strong>Originally built as part of a Sheridan College assignment.</strong><br />
    The assignment required building a linked-list cart (<code>cartList</code>) with add/update/delete operations,
    computing totals, and writing a formatted receipt to <code>receipt.txt</code>.
  </p>
</section>
