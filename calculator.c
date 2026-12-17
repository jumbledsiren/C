#include <stdio.h>

int main() {
    int N; //Amount of numbers
    char O; //Operators

    printf("How many numbers are in your calculation: ");

    if (scanf("%d", &N) != 1) { // ASSUME USER SAID 4 
    printf("Invalid Input.\n");
    return 1;
    }

    if (N < 1) {
        printf("Invalid Input.\n");
        return 2;
    }
    
    double full[N]; //The numbers involved in the calculation

    for (int i = 0; i < N; i++) {
        printf("Enter a value: ");
        
        if (scanf("%lf", &full[i]) != 1) { // ASSUME USER SAID [5 3 4 2]
            printf("Invalid Input.\n");
            return 5;
        }
    }

      double ans = full[0]; //The current answer of the calculation

    for (int j = 0; j < N - 1; j++) {

        printf("Enter an operation: ");

        if (scanf(" %c", &O) != 1) { // ASSUME USER SAID + - *
            printf("Invalid Input.\n");
            return 6;
        }

        switch(O) {
        case '+':
        ans = ans + full[j + 1]; // NOW ANS IS EQUAL 8
        break;

        case '-':
        ans = ans - full[j + 1];
        break;

        case '*':
        ans = ans * full[j + 1];
        break;

        case '/':
        if (full[j + 1] == 0) {
            printf("Can't divide by zero.\n");
            return 3;
        }
        else {
        ans = ans / full[j + 1];
        }
        break;
        
        default:
        printf("Invalid Operator.\n");
        return 4;
    }

    }

    printf("The final answer is: %.3lf", ans);
}