/*
 * Project Title: Temperature Converter (Celsius-Fahrenheit)
 * Course: 26GE005 - Problem Solving Using C
 * Concepts: if-else, functions, loops, arithmetic operators and type conversion
 */
#include <stdio.h>

/* Clear the remaining characters from the current input line. */
void clearInput(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard extra characters */
    }
}

/* Convert Celsius to Fahrenheit. */
void celsiusToFahrenheit(void)
{
    double celsius;
    float fahrenheit;

    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) {
        printf("Invalid input. Please enter a number.\\n");
        clearInput();
        return;
    }
    clearInput();

    fahrenheit = (float)((celsius * 9.0 / 5.0) + 32.0);
    printf("Temperature in Fahrenheit: %.2f F\\n", fahrenheit);
}

/* Convert Fahrenheit to Celsius. */
void fahrenheitToCelsius(void)
{
    double fahrenheit;
    float celsius;

    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%lf", &fahrenheit) != 1) {
        printf("Invalid input. Please enter a number.\\n");
        clearInput();
        return;
    }
    clearInput();

    celsius = (float)((fahrenheit - 32.0) * 5.0 / 9.0);
    printf("Temperature in Celsius: %.2f C\\n", celsius);
}

int main(void)
{
    int choice;

    do {
        printf("\\n===== TEMPERATURE CONVERTER =====\\n");
        printf("1. Celsius to Fahrenheit\\n");
        printf("2. Fahrenheit to Celsius\\n");
        printf("3. Exit\\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice. Please enter 1, 2 or 3.\\n");
            clearInput();
            continue;
        }
        clearInput();

        if (choice == 1) {
            celsiusToFahrenheit();
        } else if (choice == 2) {
            fahrenheitToCelsius();
        } else if (choice == 3) {
            printf("Thank you for using the Temperature Converter.\\n");
        } else {
            printf("Invalid choice. Please try again.\\n");
        }
    } while (choice != 3);

    return 0;
}
