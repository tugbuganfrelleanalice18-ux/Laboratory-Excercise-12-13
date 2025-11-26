#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char name[50], course[50];
    int age, n;

    
    fp = fopen("student_records.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    
    printf("How many students do you want to record? ");
    scanf("%d", &n);
    getchar(); 

    
    for (int i = 0; i < n; i++) {
        printf("\n--- Student %d ---\n", i + 1);

        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Enter Age: ");
        scanf("%d", &age);
        getchar(); 

        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);

        
        fprintf(fp, "Name: %sAge: %d\nCourse: %s\n", name, age, course);
    }
    fclose(fp);

    
    fp = fopen("student_records.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

   
    printf("\n===== STUDENT RECORDS (From File) =====\n");
    char line[200];

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
