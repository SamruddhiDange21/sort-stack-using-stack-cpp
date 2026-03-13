#include <iostream>
#include <stack>
using namespace std;

stack<int> s;

void display() {
    stack<int> temp = s;

    if(temp.empty()) {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Stack elements: ";
    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}

void sortStack() {
    stack<int> tempStack;

    while(!s.empty()) {
        int temp = s.top();
        s.pop();

        while(!tempStack.empty() && tempStack.top() > temp) {
            s.push(tempStack.top());
            tempStack.pop();
        }

        tempStack.push(temp);
    }

    while(!tempStack.empty()) {
        s.push(tempStack.top());
        tempStack.pop();
    }

    cout << "Stack sorted successfully.\n";
}

int main() {

    int choice, value;

    do {
        cout << "\n---- Stack Menu ----\n";
        cout << "1. Push\n";
        cout << "2. Display\n";
        cout << "3. Sort Stack\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                display();
                break;

            case 3:
                sortStack();
                break;

            case 4:
                cout << "Exiting program\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}