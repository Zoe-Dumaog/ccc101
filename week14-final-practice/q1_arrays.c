#include "stdio.h"

#define SIZE 6

void main() {
    int scores[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int aboveAverage = 0;
    float average;

    printf("Enter 6 scores: ");

   
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

   
    average = (float)sum / SIZE;


    highest = scores[0];
    lowest = scores[0];


    for (int i = 0; i < SIZE; i++) {

        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }

        if (scores[i] > average) {
            aboveAverage++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", aboveAverage);
}


