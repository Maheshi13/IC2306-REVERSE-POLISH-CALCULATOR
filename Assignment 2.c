#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

// Global stack and top pointer
double stack[MAX_SIZE];
int top = -1;

// Function to push a value onto the stack
void push(double value) {
    if (top >= MAX_SIZE - 1) {
        printf("Error: Stack Overflow\n");
    } else {
        stack[++top] = value;
    }
}

// Function to pop a value from the stack
double pop() {
    if (top < 0) {
        printf("Error: Stack Underflow\n");
        return 0;
    } else {
        return stack[top--];
    }
}

// Function to peek at the top of the stack (for '=' instruction)
double peek() {
    if (top < 0) {
        printf("Error: Stack is empty\n");
        return 0;
    }
    return stack[top];
}

int main() {
    char input;
    double val1, val2, num;

    printf("Reverse Polish Calculator \n");
    printf("=========================  \n\n");
    printf("Instructions: '?' to input\n");
    printf("              '+ - * /' to calculate\n");
    printf("              '=' to print\n");
    printf("              Enter 'q' to quit");

    while (1) {
        scanf(" %c", &input); // Read next instruction

        if (input == 'q') break;

        switch (input) {
            case '?': // Read an operand [cite: 53]
                scanf("%lf", &num);
                push(num);
                break;

            case '+': // Arithmetic operations [cite: 54]
                val2 = pop();
                val1 = pop();
                push(val1 + val2);
                break;

            case '-':
                val2 = pop();
                val1 = pop();
                push(val1 - val2);
                break;

            case '*':
                val2 = pop();
                val1 = pop();
                push(val1 * val2);
                break;

            case '/':
                val2 = pop();
                val1 = pop();
                if (val2 != 0) {
                    push(val1 / val2);
                } else {
                    printf("Error: Division by zero\n");
                }
                break;

            case '=': // Print the top of the stack [cite: 54]
                printf("Result: %.2f\n", peek());
                break;

            default:
                printf("Unknown instruction: %c\n", input);
        }
    }

    return 0;
}
