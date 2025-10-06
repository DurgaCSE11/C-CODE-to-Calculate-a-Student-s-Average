#include <stdio.h>

// Function prototypes
char gradeFunction(double);
const char* gradeDescription(char);

int main(void) {
    int count;
    double sum = 0, grade;

    // Ask the user to enter total grades between 1 to 5
    printf("How many grades (1 to 5)? ");
    scanf("%d", &count);

    // Validate that count is between 1 and 5
    if (count < 1 || count > 5) {
        printf("Invalid number. You must enter between 1 and 5 grades.\n");
        return 1;  // Exit program
    }

    // Loop to collect each grade
    for (int i = 1; i <= count; i++) {
        printf("Enter grade %d (0–100): ", i);
        scanf("%lf", &grade);

        // Validate grade input
        if (grade < 0 || grade > 100) {
            printf("Invalid grade! Please enter a value between 0 and 100.\n");
            i--;  // Repeat this iteration
            continue;
        }

        sum += grade;
    }

    // Calculate the average score
    double avg = sum / count;

    // Determine letter grade
    char letter = gradeFunction(avg);

    // Display numeric average, letter grade, and description
    printf("\nAverage: %.2f\n", avg);
    printf("Letter grade: %c\n", letter);
    printf("Performance: %s\n", gradeDescription(letter));

    return 0;
}

// Function to return letter grade based on the average
char gradeFunction(double avg) {
    if (avg >= 90) return 'A';
    else if (avg >= 80) return 'B';
    else if (avg >= 70) return 'C';
    else if (avg >= 60) return 'D';
    else return 'F';
}

// Function to return grade description based on the letter
const char* gradeDescription(char letter) {
    switch (letter) {
        case 'A': return "Excellent performance!";
        case 'B': return "Good job! Keep it up.";
        case 'C': return "Fair effort. You can do better.";
        case 'D': return "Needs improvement. Work harder.";
        case 'F': return "Failed. Better luck next time.";
        default:  return "Invalid grade.";
    }
}
