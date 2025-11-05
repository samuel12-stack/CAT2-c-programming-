/*
Name: Nyaga Samuel Gitonga 
Registration number: CT100/G/25921/25
Description: prompt the user to calculate gross pay, taxes and net pay
*/

#include <stdio.h>

int main() {
    float hours, rate, gross, tax, net;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    if (hours > 40)
        gross = 40 * rate + (hours - 40) * rate * 1.5;
    else
        gross = hours * rate;

    if (gross <= 600)
        tax = gross * 0.15;
    else
        tax = 600 * 0.15 + (gross - 600) * 0.20;

    net = gross - tax;

    printf("Gross Pay: $%.2f\n", gross);
    printf("Taxes: $%.2f\n", tax);
    printf("Net Pay: $%.2f\n", net);

    return 0;
}