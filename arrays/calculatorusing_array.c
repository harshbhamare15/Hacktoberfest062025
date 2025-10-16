#include <stdio.h>

int main() {
    int n, i, choice;
    float numbers[100], result = 0;

    printf("Enter how many numbers you want to calculate: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &numbers[i]);
    }

    printf("\nSelect Operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    result = numbers[0]; // Initialize result with first number

    switch (choice) {
        case 1:
            for (i = 1; i < n; i++)
                result += numbers[i];
            printf("\nResult (Addition) = %.2f\n", result);
            break;

        case 2:
            for (i = 1; i < n; i++)
                result -= numbers[i];
            printf("\nResult (Subtraction) = %.2f\n", result);
            break;

        case 3:
            for (i = 1; i < n; i++)
                result *= numbers[i];
            printf("\nResult (Multiplication) = %.2f\n", result);
            break;

        case 4:
            for (i = 1; i < n; i++) {
                if (numbers[i] != 0)
                    result /= numbers[i];
                else {
                    printf("\nError: Division by zero not allowed!\n");
                    return 0;
                }
            }
            printf("\nResult (Division) = %.2f\n", result);
            break;

        default:
            printf("\nInvalid choice! Please select 1-4.\n");
    }

    printf("\n✅ Thank you for using Array Calculator!\n");
    return 0;
}
