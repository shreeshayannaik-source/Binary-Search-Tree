#include <iostream>
#include "BST.hpp"
using namespace std;

int main() {

    BST<int> tree;

    cout << "=== Binary Search Tree ===" << endl;

    // Insert elements
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    cout << "\nInorder Traversal: ";
    tree.inorder();

    cout << "\nPreorder Traversal: ";
    tree.preorder();

    cout << "\nPostorder Traversal: ";
    tree.postorder();

    // Search operation
    cout << "\n\nSearching for 40: ";
    if (tree.search(40))
        cout << "Element found";
    else
        cout << "Element not found";

    // Delete operation
    tree.remove(30);

    cout << "\n\nAfter deleting 30: ";
    tree.inorder();

    cout << "\n\nProgram executed successfully!" << endl;

    return 0;
}