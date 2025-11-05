/*
Name: Nyaga Samuel Gitonga 
Registration number: CT100/G/25921/25
Description: prompt the user to read integers from a file 
*/

#include <stdio.h>
#include <stdlib.h>

void writeInputFile() {
    FILE *fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);
}

void processFile() {
    FILE *fp = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (fp == NULL || out == NULL) {
        printf("Error opening file.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("No data found in input.txt.\n");
        fclose(fp);
        fclose(out);
        exit(1);
    }

    float avg = (float)sum / count;
    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fp);
    fclose(out);
}

void displayFiles() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "r");
    if (in == NULL || out == NULL) {
        printf("Error opening files for reading.\n");
        exit(1);
    }

    char ch;
    printf("\nContents of input.txt:\n");
    while ((ch = fgetc(in)) != EOF) putchar(ch);

    printf("\nContents of output.txt:\n");
    while ((ch = fgetc(out)) != EOF) putchar(ch);

    fclose(in);
    fclose(out);
}

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}