
#include "stdio.h"
#include "string.h"

struct Student {
    char name[30];
    int score;
};

void main() {
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    int i;
    int highest = 0;
    char searchName[30];

    
    printf("Student List\n");

    for (i = 0; i < 3; i++) {
        printf("%d. %s (%d letters) - %d\n",
               i + 1,
               list[i].name,
               strlen(list[i].name),
               list[i].score);
    }

    
    for (i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    printf("\nTop scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

   
    printf("\nEnter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    
    searchName[strcspn(searchName, "\n")] = '\0';

    
    for (i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name,
                   list[i].score);
            break;
        }
    }

    if (i == 3) {
        printf("%s not found\n", searchName);
    }
}
