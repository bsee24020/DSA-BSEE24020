#include <iostream>
using namespace std;

// Node structure for Linked List
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Stack class using Linked List
class Stack {
private:
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    // Check if stack is empty
    bool isEmpty() {
        if (top == NULL) {
            return true;
        }
        else {
            return false;
        }
    }

    // Push element on top
    void push(int value) {
        Node* newNode = new Node(value);

        // insert at beginning
        newNode->next = top;
        top = newNode;

        cout << value << " pushed into stack\n";
    }

    // Pop element from top
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty, cannot pop\n";
        }
        else {
            Node* temp = top;
            cout << "Popped: " << top->data << endl;
            top = top->next;
            delete temp;
        }
    }

    // Peek top element
    void peek() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
        }
        else {
            cout << "Top element: " << top->data << endl;
        }
    }
};

int main() {

    Stack s;
    int choice;
    int value;

    while (true) {
        
        cout << "\n\t MENU \n";

        cout << "1. Push element\n";
        cout << "2. Pop element\n";
        cout << "3. View top element\n";
        cout << "4. Check if empty\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
        }
        else if (choice == 2) {
            s.pop();
        }
        else if (choice == 3) {
            s.peek();
        }
        else if (choice == 4) {
            if (s.isEmpty()) {
                cout << "Stack is empty\n";
            }
            else {
                cout << "Stack is not empty\n";
            }
        }
        else if (choice == 5) {
            break;
        }
        else {
            cout << "Invalid choice\n";
        }
    }
}