#include <iostream>
using namespace std;

// Structure for representing a non-zero entry in the sparse matrix
struct MatrixNode {
    int row;          // Row index
    int col;          // Column index
    int value;        // Non-zero value
    MatrixNode* link; // Pointer to the next element
};

// Utility to create a new matrix node
MatrixNode* makeNode(int r, int c, int val) {
    MatrixNode* node = new MatrixNode();
    node->row = r;
    node->col = c;
    node->value = val;
    node->link = nullptr;
    return node;
}

// Append a new element at the end of the list
MatrixNode* insertNode(MatrixNode* head, int r, int c, int val) {
    if (head == nullptr) {
        return makeNode(r, c, val);
    }
    head->link = insertNode(head->link, r, c, val);
    return head;
}

// Traverse and print the sparse matrix linked list
void displayList(MatrixNode* head) {
    if (head == nullptr) {
        return;
    }

    cout << "(Row " << head->row 
         << ", Col " << head->col 
         << ") => " << head->value 
         << " | Next: " << head->link << endl;

    displayList(head->link);
}

// Collect non-zero values from the user
void buildMatrix(MatrixNode*& head, int rows, int cols) {
    cout << "Enter elements for the matrix:\n";
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            int entry;
            cout << "Element at [" << r << "][" << c << "]: ";
            cin >> entry;
            if (entry != 0) {
                head = insertNode(head, r, c, entry);
            }
        }
    }
}

int main() {
    int rows, cols;

    // Input dimensions of the matrix
    cout << "Number of rows: ";
    cin >> rows;
    cout << "Number of columns: ";
    cin >> cols;

    MatrixNode* head = nullptr; // Start with an empty list

    // Build the sparse matrix
    buildMatrix(head, rows, cols);

    // Show the linked list representation
    cout << "\nSparse Matrix (Linked List Form):\n";
    displayList(head);

    return 0;
}
