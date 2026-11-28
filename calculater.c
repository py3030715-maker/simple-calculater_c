#include <stdio.h>

int main()
{
    int choice;
    float a, b;

    printf("===== SIMPLE CALCULATOR =====");

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter Your Choice: ");
    scanf("%d", &choice);

    printf("Enter Two Numbers: ");
    scanf("%f %f", &a, &b);

    switch(choice)
    {
        case 1:
            printf("Result = %.2f", a+b);
            break;

        case 2:
            printf("Result = %.2f", a-b);
            break;

        case 3:
            printf("Result = %.2f", a*b);
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", a/b);
            else
                printf("Division by zero not allowed");
            break;
