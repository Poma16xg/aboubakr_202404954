#include <iostream> 
#include <string> // 
#include <limits>

using namespace std;

// Node to represent an element in Linked List
struct Node {
    int data;
    Node* next;
    
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Stack class using Linked List
class Stack {
private:
    Node* top;
    
public:
    Stack() {
        top = nullptr;
    }
    
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
    
    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        cout << "Added element " << value << " to stack.\n";
    }
    
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty!\n";
            return;
        }
        
        Node* temp = top;
        top = top->next;
        cout << "Removed element " << temp->data << " from stack.\n";
        delete temp;
    }
    
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty!\n";
            return -1;
        }
        return top->data;
    }
    
    bool isEmpty() {
        return top == nullptr;
    }
    
    void display() {
        if (isEmpty()) {
            cout << "Stack is empty!\n";
            return;
        }
        
        cout << "Stack contents (top to bottom): ";
        Node* current = top;
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

// Queue class using Linked List
class Queue {
private:
    Node* front;
    Node* rear;
    
public:
    Queue() {
        front = rear = nullptr;
    }
    
    ~Queue() {
        while (!isEmpty()) {
            dequeue();
        }
    }
    
    void enqueue(int value) {
        Node* newNode = new Node(value);
        
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        
        cout << "Added element " << value << " to queue.\n";
    }
    
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }
        
        Node* temp = front;
        front = front->next;
        
        if (front == nullptr) {
            rear = nullptr;
        }
        
        cout << "Removed element " << temp->data << " from queue.\n";
        delete temp;
    }
    
    int getFront() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return -1;
        }
        return front->data;
    }
    
    bool isEmpty() {
        return front == nullptr;
    }
    
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }
        
        cout << "Queue contents (front to rear): ";
        Node* current = front;
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

// Dynamic Array class
class DynamicArray {
private:
    int* arr;
    int capacity;
    int size;
    
    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];
        
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        
        delete[] arr;
        arr = newArr;
    }
    
public:
    DynamicArray() {
        capacity = 5;
        size = 0;
        arr = new int[capacity];
    }
    
    ~DynamicArray() {
        delete[] arr;
    }
    
    void add(int value) {
        if (size >= capacity) {
            resize();
        }
        
        arr[size] = value;
        size++;
        cout << "Added element " << value << " to array.\n";
    }
    
    void update(int index, int value) {
        if (index < 0 || index >= size) {
            cout << "Invalid index!\n";
            return;
        }
        
        cout << "Updated element at index " << index << " from " << arr[index] << " to " << value << ".\n";
        arr[index] = value;
    }
    
    void remove(int index) {
        if (index < 0 || index >= size) {
            cout << "Invalid index!\n";
            return;
        }
        
        cout << "Removed element " << arr[index] << " from index " << index << ".\n";
        
        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        
        size--;
    }
    
    int get(int index) {
        if (index < 0 || index >= size) {
            cout << "Invalid index!\n";
            return -1;
        }
        return arr[index];
    }
    
    void display() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        
        cout << "Array contents (" << size << " elements): ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    
    int getSize() {
        return size;
    }
};

// Linked List class
class LinkedList {
private:
    Node* head;
    
public:
    LinkedList() {
        head = nullptr;
    }
    
    ~LinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
    
    void add(int value) {
        Node* newNode = new Node(value);
        
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
        
        cout << "Added element " << value << " to linked list.\n";
    }
    
    void update(int oldValue, int newValue) {
        Node* current = head;
        bool found = false;
        
        while (current != nullptr) {
            if (current->data == oldValue) {
                cout << "Updated element " << oldValue << " to " << newValue << ".\n";
                current->data = newValue;
                found = true;
            }
            current = current->next;
        }
        
        if (!found) {
            cout << "Element " << oldValue << " not found in linked list.\n";
        }
    }
    
    void remove(int value) {
        if (head == nullptr) {
            cout << "Linked list is empty!\n";
            return;
        }
        
        // If element to delete is at head
        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            cout << "Removed element " << value << " from linked list.\n";
            delete temp;
            return;
        }
        
        Node* current = head;
        Node* prev = nullptr;
        
        while (current != nullptr && current->data != value) {
            prev = current;
            current = current->next;
        }
        
        if (current == nullptr) {
            cout << "Element " << value << " not found in linked list.\n";
            return;
        }
        
        prev->next = current->next;
        cout << "Removed element " << value << " from linked list.\n";
        delete current;
    }
    
    void display() {
        if (head == nullptr) {
            cout << "Linked list is empty!\n";
            return;
        }
        
        cout << "Linked list contents: ";
        Node* current = head;
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

// Display main menu
void displayMainMenu() {
    cout << "\n========== Data Management System ==========\n";
    cout << "1. Manage Stack\n";
    cout << "2. Manage Queue\n";
    cout << "3. Manage Array\n";
    cout << "4. Manage Linked List\n";
    cout << "5. Display all data structures\n";
    cout << "6. Exit program\n";
    cout << "===========================================\n";
    cout << "Please choose an option (1-6): ";
}

// Manage Stack
void manageStack(Stack& stack) {
    int choice, value;
    
    do {
        cout << "\n========== Stack Management ==========\n";
        cout << "1. Add element (Push)\n";
        cout << "2. Remove element (Pop)\n";
        cout << "3. View top element (Peek)\n";
        cout << "4. Display stack contents\n";
        cout << "5. Return to main menu\n";
        cout << "=====================================\n";
        cout << "Please choose an option (1-5): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter value to add: ";
                cin >> value;
                stack.push(value);
                break;
            case 2:
                stack.pop();
                break;
            case 3:
                value = stack.peek();
                if (value != -1) {
                    cout << "Top element in stack is: " << value << endl;
                }
                break;
            case 4:
                stack.display();
                break;
            case 5:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);
}

// Manage Queue
void manageQueue(Queue& queue) {
    int choice, value;
    
    do {
        cout << "\n========== Queue Management ==========\n";
        cout << "1. Add element (Enqueue)\n";
        cout << "2. Remove element (Dequeue)\n";
        cout << "3. View front element\n";
        cout << "4. Display queue contents\n";
        cout << "5. Return to main menu\n";
        cout << "=====================================\n";
        cout << "Please choose an option (1-5): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter value to add: ";
                cin >> value;
                queue.enqueue(value);
                break;
            case 2:
                queue.dequeue();
                break;
            case 3:
                value = queue.getFront();
                if (value != -1) {
                    cout << "Front element in queue is: " << value << endl;
                }
                break;
            case 4:
                queue.display();
                break;
            case 5:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);
}

// Manage Array
void manageArray(DynamicArray& array) {
    int choice, value, index;
    
    do {
        cout << "\n========== Array Management ==========\n";
        cout << "1. Add element\n";
        cout << "2. Update element\n";
        cout << "3. Remove element\n";
        cout << "4. Get element by index\n";
        cout << "5. Display all elements\n";
        cout << "6. Return to main menu\n";
        cout << "=====================================\n";
        cout << "Please choose an option (1-6): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter value to add: ";
                cin >> value;
                array.add(value);
                break;
            case 2:
                cout << "Enter index to update: ";
                cin >> index;
                cout << "Enter new value: ";
                cin >> value;
                array.update(index, value);
                break;
            case 3:
                cout << "Enter index to remove: ";
                cin >> index;
                array.remove(index);
                break;
            case 4:
                cout << "Enter index to get: ";
                cin >> index;
                value = array.get(index);
                if (value != -1) {
                    cout << "Element at index " << index << " is: " << value << endl;
                }
                break;
            case 5:
                array.display();
                break;
            case 6:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 6);
}

// Manage Linked List
void manageLinkedList(LinkedList& list) {
    int choice, value, newValue;
    
    do {
        cout << "\n========== Linked List Management ==========\n";
        cout << "1. Add element\n";
        cout << "2. Update element\n";
        cout << "3. Remove element\n";
        cout << "4. Display all elements\n";
        cout << "5. Return to main menu\n";
        cout << "===========================================\n";
        cout << "Please choose an option (1-5): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter value to add: ";
                cin >> value;
                list.add(value);
                break;
            case 2:
                cout << "Enter value to update: ";
                cin >> value;
                cout << "Enter new value: ";
                cin >> newValue;
                list.update(value, newValue);
                break;
            case 3:
                cout << "Enter value to remove: ";
                cin >> value;
                list.remove(value);
                break;
            case 4:
                list.display();
                break;
            case 5:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);
}

// Display all data structures
void displayAllDataStructures(Stack& stack, Queue& queue, DynamicArray& array, LinkedList& list) {
    cout << "\n========== Display All Data Structures ==========\n";
    
    cout << "\n----- Stack -----\n";
    stack.display();
    
    cout << "\n----- Queue -----\n";
    queue.display();
    
    cout << "\n----- Array -----\n";
    array.display();
    
    cout << "\n----- Linked List -----\n";
    list.display();
    
    cout << "\n================================================\n";
}

// Main function
int main() {
    // Create data structures
    Stack stack;
    Queue queue;
    DynamicArray array;
    LinkedList list;
    
    int mainChoice;
    
    // Display welcome message
    cout << "Welcome to Data Management System!\n";
    cout << "This system allows you to manage data using basic data structures.\n";
    
    do {
        displayMainMenu();
        cin >> mainChoice;
        
        // Clear input buffer to avoid issues with invalid input
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number between 1 and 6.\n";
            continue;
        }
        
        switch (mainChoice) {
            case 1:
                manageStack(stack);
                break;
            case 2:
                manageQueue(queue);
                break;
            case 3:
                manageArray(array);
                break;
            case 4:
                manageLinkedList(list);
                break;
            case 5:
                displayAllDataStructures(stack, queue, array, list);
                break;
            case 6:
                cout << "\nThank you for using Data Management System. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Please choose a number between 1 and 6.\n";
        }
    } while (mainChoice != 6);
    
    return 0;
}
