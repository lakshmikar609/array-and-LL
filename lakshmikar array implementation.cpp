#include <iostream>
#include <vector>
using namespace std;

// Structure to store non-zero entries of the matrix
struct NonZeroEntry {
    int rIndex;
    int cIndex;
    int val;
};

// Function to read matrix input and collect only non-zero values
void inputSparseMatrix(int rows, int cols, vector<NonZeroEntry>& entries) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int num;
            cout << "Value at [" << i << "][" << j << "]: ";
            cin >> num;
            if (num != 0) {
                entries.push_back({i, j, num});
            }
        }
    }
}

// Function to print the sparse matrix in coordinate form
void displaySparseMatrix(const vector<NonZeroEntry>& entries) {
    cout << "\nStored Sparse Matrix (Row, Col, Data):\n";
    for (auto& e : entries) {
        cout << "(" << e.rIndex << ", " << e.cIndex << ", " << e.val << ")\n";
    }
}

int main() {
    int rows, cols;

    // Ask user for dimensions
    cout << "Rows: ";
    cin >> rows;
    cout << "Columns: ";
    cin >> cols;

    // Vector to hold non-zero entries
    vector<NonZeroEntry> entries;

    // Fill the sparse matrix representation
    inputSparseMatrix(rows, cols, entries);

    // Show the collected representation
    displaySparseMatrix(entries);

    return 0;
}
