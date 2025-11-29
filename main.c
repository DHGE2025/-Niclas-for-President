#include <stdio.h>

int main(void) {
    double number1;
    double number2;
    char operation;

    printf("Gebe eine Zahl ein: ");
    scanf("%lf", &number1);

    printf("\nGebe noch eine Zahl ein: ");
    scanf("%lf", &number2);

    printf("\nGebe einen Operator ein: ");
    scanf(" %c", &operation);

    printf("\n\n");
//Test Zeile    printf(" %lf %lf %c", number1, number2, operation);
    if (operation == '+') { // Einzelne Anführungszeichen da es ein Character ist
        printf("%lf + %lf = %lf", number1, number2, number1 + number2);
    }
    else if (operation == '-') {
        printf("%lf - %lf = %lf", number1, number2, number1 - number2);
    }
    else if (operation == '*') {
        printf("%lf * %lf = %lf", number1, number2, number1 * number2);
    }
    else if (operation == '/') {
        printf("%lf / %lf = %lf", number1, number2, number1 / number2);
    }

    printf("\n#Niclas for President");

    return 0;
}