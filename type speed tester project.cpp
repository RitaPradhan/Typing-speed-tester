#include <stdio.h>
#include <time.h>
#include <string.h>
#include <conio.h> // For getch()

#define MAX 1000

int main() {
    char sampleText[] = "The quick brown fox jumps over the lazy dog.";
    char userInput[MAX];
    int correctChars = 0, totalChars = 0;
    time_t start, end;

    printf("----- Typing Speed Tester -----\n\n");
    printf("Type the following sentence as fast and accurately as you can:\n");
    printf("\n\"%s\"\n\n", sampleText);
    printf("Press any key to start typing...");
    getch();  // Wait for user to press any key

   
    printf("Start typing below:\n");

    time(&start);  // Start time
    fgets(userInput, MAX, stdin);  // User input
    time(&end);    // End time

    // Remove newline from userInput if present
    userInput[strcspn(userInput, "\n")] = '\0';

    totalChars = strlen(sampleText);

    for (int i = 0; i < totalChars && i < strlen(userInput); i++) {
        if (sampleText[i] == userInput[i])
            correctChars++;
    }

    double timeTaken = difftime(end, start) / 60.0;  // in minutes
    int wordCount = strlen(userInput) / 5;  // Approximate words typed (1 word ˜ 5 chars)
    int wpm = (int)(wordCount / timeTaken);
    float accuracy = ((float)correctChars / totalChars) * 100;

    printf("\n----- Result -----\n");
    printf("Time Taken: %.2f minutes\n", timeTaken);
    printf("Typing Speed: %d WPM\n", wpm);
    printf("Accuracy: %.2f%%\n", accuracy);

    return 0;
}

