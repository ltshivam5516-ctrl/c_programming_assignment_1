#include <stdio.h>
int main() {
    int num1, num2;
    char operation;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Enter operation (+, -, *, /): ");
    scanf(" %c", &operation);

    switch(operation) {
        case '+':
            printf("Result: %d\n", num1 + num2);
            break;
        case '-':
            printf("Result: %d\n", num1 - num2);
            break;
        case '*':
            printf("Result: %d\n", num1 * num2);
            break;
        case '/':
            printf("Result: %d\n", num1 / num2);
            break;
        default:
            printf("Invalid operation\n");
    }

    return 0;
}

