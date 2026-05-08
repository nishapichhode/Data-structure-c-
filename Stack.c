#include <stdio.h>
#define MAX 100

// STACK IMPLEMENTATION IN C
// Time Complexity:
// Push: O(1)
// Pop: O(1)
// Search: O(n)
// Display: O(n)

int stack[MAX], top = -1;

// Push operation - O(1)
void push(int value) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = value;
        printf("Inserted: %d\n", value);
    }
}

// Pop operation - O(1)
void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("Deleted: %d\n", stack[top--]);
    }
}

// Search operation - O(n)
void search(int value) {
    for (int i = 0; i <= top; i++) {
        if (stack[i] == value) {
            printf("Found at position %d\n", i);
            return;
        }
    }
    printf("Not Found\n");
}

// Display operation - O(n)
void display() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n2. Pop\n3. Search\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search(value);
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}