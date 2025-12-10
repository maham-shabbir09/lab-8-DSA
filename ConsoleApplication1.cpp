// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
using namespace std;

// Node of Linked List
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class MyQueue {
private:
    Node* front;
    Node* rear;

public:
    MyQueue() {
        front = NULL;
        rear = NULL;
    }

    // Enqueue = Insert at rear
    void enqueue(int value) {
        Node* newNode = new Node(value);

        // If queue empty
        if (front == NULL) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "Inserted: " << value << endl;
    }

    // Dequeue = Remove from front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! Nothing to remove.\n";
            return;
        }

        cout << "Removed: " << front->data << endl;

        Node* temp = front;
        front = front->next;

        // If queue becomes empty
        if (front == NULL)
            rear = NULL;

        delete temp;
    }

    // Show front element
    void showFront() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! No front element.\n";
        }
        else {
            cout << "Front element: " << front->data << endl;
        }
    }

    // Check empty
    bool isEmpty() {
        return (front == NULL);
    }

    // Display queue
    void display() {
        if (isEmpty()) {
            cout << "Queue is EMPTY!\n";
            return;
        }

        cout << "Queue elements: ";
        Node* temp = front;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    MyQueue q;
    int choice, value;

    while (true) {
        cout << "\n-QUEUE MENU-\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Remove)\n";
        cout << "3. Show Front\n";
        cout << "4. Check Empty\n";
        cout << "5. Display Queue\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            q.showFront();
            break;

        case 4:
            if (q.isEmpty())
                cout << "Queue is EMPTY.\n";
            else
                cout << "Queue is NOT empty.\n";
            break;

        case 5:
            q.display();
            break;

        case 6:
            cout << "Exiting\n";
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}

