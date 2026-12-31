#include <stdio.h>

int main() {
    char name[50];
    int a, b, c, d, e;
    int total;
    float average;

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter 5 marks: ");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    total = a + b + c + d + e;
    average = total / 5.0;

    FILE *fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File error!");
        return 1;
    }

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Total: %d\n", total);
    fprintf(fp, "Average: %.2f\n", average);

    fclose(fp);

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Saved successfully!");

    return 0;
}
