#include <iostream>
using namespace std;

// Node structure for Linked List
struct Node {
    int row, col, val;
    Node* next;   // addr of next node
};

// Function to create a new node
Node* createNode(int row, int col, int val) {
    Node* newNode = new Node();
    newNode->row = row;
    newNode->col = col;
    newNode->val = val;
    newNode->next = nullptr;
    return newNode;
}

// fnx to insert a new node
void insertNode(Node*& head, int row, int col, int val) {
    Node* newNode = createNode(row, col, val);
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

// sparse matrix representation
void display(Node* head) {
    cout << "Row\tCol\tValue\tNext(Node Address)\n";
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->row << "\t" 
             << temp->col << "\t" 
             << temp->val << "\t" 
             << temp->next    
             << endl;
        temp = temp->next;
    }
}

int main() {
    int m = 4, n = 5; // Matrix dimensions
    int mat[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    Node* head = nullptr;

    // Traverse matrix - insert non-zero elements 
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] != 0) {
                insertNode(head, i, j, mat[i][j]);
            }
        }
    }

    // Display the linked list sparse matrix
    display(head);

    return 0;
}
