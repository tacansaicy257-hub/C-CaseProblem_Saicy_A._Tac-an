#include <stdio.h>

int main() {

    printf("Name: Saicy A. Tac-an\n");
    printf("ID Number: 2025304091\n");
    printf("-----------------------------\n");

    
    int num1, num2, dif;
    printf("Enter a First Number: ");
    scanf("%d", &num1);
    printf("Enter a First Number: ");
    scanf("%d", &num2);
    dif = num1 - num2;

    printf("Result: The difference of %d and %d is %d\n", num1, num2, dif);

    return 0;
}