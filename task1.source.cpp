//task1
#include <iostream>
using namespace std;
class MyQueue {
private:
    int arr[100];     // Array list 
    int front, rear;  // Queue pointers
public:
    MyQueue() {
        front = -1;
        rear = -1;
    }
    // Insert element in queue
    void enqueue(int value) {
        if (rear == 99) {
            cout << "Queue is FULL!\n";
            return;
        }
        if (front == -1)
            front = 0;
        rear++;
        arr[rear] = value;
        cout << "Inserted: " << value << endl;
    }
    // Remove element from front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! Nothing to remove.\n";
            return;
        }
        cout << "Removed: " << arr[front] << endl;
        if (front == rear) {
            // Queue becomes empty
            front = rear = -1;
        }
        else {
            front++;
        }
    }
    // Show front element
    void showFront() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! No front element.\n";
        }
        else {
            cout << "Front element: " << arr[front] << endl;
        }
    }
    // Check if queue is empty
    bool isEmpty() {
        return (front == -1);
    }
    // Display all elements
    void display() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! Nothing to display.\n";
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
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
        cout << "Enter your choice: ";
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
            cout << "Invalid Choice! Try again.\n";
        }
    }
    return 0;
}
