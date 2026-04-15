#include<iostream> 
using namespace std;
class node {
public:
	int data;
	node* next;
};
class stack {
	node* top;
public:
	stack() {
		top = NULL;
	}
	// PUSH operation
	void push(int val) {
		node* newnode = new node;
		newnode->data = val;
		newnode->next = top;
		top = newnode;
		cout << "Value " << val << " added to stack\n";
	}
	// POP operation
	void pop() {
		if (top == NULL) {
			cout << "Stack is empty (Underflow condition)\n";
			return;
		}
		node* temp = top;
		cout << "Removed value: " << temp->data << " from stack\n";
		top = top->next;
		delete temp;  // free memory
	}
	// PEEK operation
	void peek() {
		if (top != NULL)
			cout << "Current top element is: " << top->data << endl;
		else
			cout << "Stack has no elements\n";
	}
	// check if empty
	bool isEmpty() {
		return (top == NULL);
	}
	// DISPLAY stack
	void display() {
		if (top == NULL) {
			cout << "Nothing to show, stack is empty\n";
			return;
		}
		node* temp = top;
		cout << "Stack (Top to Bottom): ";
		while (temp != NULL) {
			cout << temp->data << " ";
			temp = temp->next;
		}
		cout << endl;
	}
};
int main() {
	stack s;
	int choice, value;
	do {
		cout << "\n===== STACK OPERATIONS MENU =====\n";
		cout << "1. Push element\n";
		cout << "2. Pop element\n";
		cout << "3. View top (Peek)\n";
		cout << "4. Check if stack is empty\n";
		cout << "5. Show stack\n";
		cout << "0. Exit program\n";
		cout << "Enter your option: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Enter number to insert: ";
			cin >> value;
			s.push(value);
			s.display();
			break;
		case 2:
			s.pop();
			s.display();
			break;
		case 3:
			s.peek();
			break;
		case 4:
			if (s.isEmpty())
				cout << "Stack status: EMPTY\n";
			else
				cout << "Stack status: NOT EMPTY\n";
			break;
		case 5:
			s.display();
			break;
		case 0:
			cout << "Program terminated...\n";
			break;
		default:
			cout << "Invalid option selected\n";
		}
	} while (choice != 0);
	return 0;
}