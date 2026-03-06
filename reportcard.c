#include <stdio.h>

// Function to calculate total
int totalMarks(int a, int b, int c) {
    return a + b + c;
}

// Function to calculate percentage
float percentage(int total) {
    return total / 3.0;
}

// Function to calculate grade
char grade(float per) {
    if (per >= 90)
        return 'A';
    else if (per >= 75)
        return 'B';
    else if (per >= 60)
        return 'C';
    else if (per >= 50)
        return 'D';
    else
        return 'F';
}

int main() {
    int s1, s2, s3, total;
    float per;
    char g;

    // Input marks
    printf("Enter marks for 3 subjects:\n");
    scanf("%d %d %d", &s1, &s2, &s3);

    // Function calls
    total = totalMarks(s1, s2, s3);
    per = percentage(total);
    g = grade(per);

    // Output
    printf("\n--- Student Report Card ---\n");
    printf("Total Marks = %d\n", total);
    printf("Percentage = %.2f\n", per);
    printf("Grade = %c\n", g);

    return 0;
}
