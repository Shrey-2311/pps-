#include <stdio.h>
#include <string.h>

// 1. strlen(): Calculates and returns the length of the string (excluding '\0')
void f_strlen() {
    char str[] = "Programming";
    printf("Length of '%s' = %zu\n", str, strlen(str));
}

// 2. strcpy(): Copies the entire source string into the destination buffer
void f_strcpy() {
    char src[] = "Welcome";
    char dest[20];
    strcpy(dest, src);
    printf("Copied string = %s\n", dest);
}

// 3. strncpy(): Copies at most n characters from source to destination
void f_strncpy() {
    char src[] = "Data Structures";
    char dest[20];
    strncpy(dest, src, 4);
    dest[4] = '\0';
    printf("Copied N characters = %s\n", dest);
}

// 4. strcat(): Appends the source string to the end of the destination string
void f_strcat() {
    char s1[30] = "Good ";
    char s2[] = "Morning";
    strcat(s1, s2);
    printf("Concatenated string = %s\n", s1);
}

// 5. strncat(): Appends at most n characters from source to destination
void f_strncat() {
    char s1[30] = "Code ";
    char s2[] = "Blocks";
    strncat(s1, s2, 3);
    printf("Concatenated N characters = %s\n", s1);
}

// 6. strcmp(): Lexicographically compares two strings entirely
void f_strcmp() {
    char s1[] = "cat";
    char s2[] = "dog";
    int r = strcmp(s1, s2);
    if (r == 0) printf("Strings are equal\n");
    else if (r < 0) printf("'%s' comes before '%s'\n", s1, s2);
    else printf("'%s' comes after '%s'\n", s1, s2);
}

// 7. strncmp(): Compares at most n characters of two strings
void f_strncmp() {
    char s1[] = "Computer";
    char s2[] = "Compute";
    if (strncmp(s1, s2, 7) == 0) printf("First 7 chars same\n");
    else printf("Different\n");
}

// 8. strchr(): Finds the first occurrence of a specific character in a string
void f_strchr() {
    char str[] = "algorithm";
    char *p = strchr(str, 'g');
    if (p) printf("First occurrence of 'g' at index: %ld\n", p - str);
    else printf("Not found\n");
}

// 9. strrchr(): Finds the last occurrence of a specific character in a string
void f_strrchr() {
    char str[] = "programming";
    char *p = strrchr(str, 'r');
    if (p) printf("Last occurrence of 'r' at index: %ld\n", p - str);
    else printf("Not found\n");
}

// 10. strstr(): Locates the first occurrence of a substring in a main string
void f_strstr() {
    char str[] = "Learning C Language";
    char *p = strstr(str, "Language");
    if (p) printf("Found substring: %s\n", p);
    else printf("Not found\n");
}

// 11. strtok(): Splits a string into tokens based on specified delimiter characters
void f_strtok() {
    char str[] = "HTML-CSS-JavaScript";
    char *token = strtok(str, "-");
    while (token) {
        printf("Token: %s\n", token);
        token = strtok(NULL, "-");
    }
}

// 12. strcspn(): Computes the length of the initial segment not containing reject characters
void f_strcspn() {
    char str[] = "Test\t";
    size_t index = strcspn(str, "\t");
    printf("12. strcspn(): Index of first rejected char '\\t' = %zu\n", index);
}

// 13. strspn(): Computes the length of the initial segment matching a set of characters
void f_strspn() {
    char str[] = "9876xyz";
    size_t len = strspn(str, "0123456789");
    printf("13. strspn(): Length of initial matching digits = %zu\n", len);
}

// 14. strpbrk(): Searches a string for any of a set of specified characters
void f_strpbrk() {
    char str[] = "Pass987";
    char *p = strpbrk(str, "0123456789");
    if (p != NULL) {
        printf("14. strpbrk(): First digit from set found: %c\n", *p);
    } else {
        printf("14. strpbrk(): Not found\n");
    }
}

int main() {
    int choice;
    do {
        printf("\n=========================================\n");
        printf("       C String Functions Menu\n");
        printf("=========================================\n");
        printf(" 1. strlen\n");
        printf(" 2. strcpy\n");
        printf(" 3. strncpy\n");
        printf(" 4. strcat\n");
        printf(" 5. strncat\n");
        printf(" 6. strcmp\n");
        printf(" 7. strncmp\n");
        printf(" 8. strchr\n");
        printf(" 9. strrchr\n");
        printf("10. strstr\n");
        printf("11. strtok\n");
        printf("12. strcspn\n");
        printf("13. strspn\n");
        printf("14. strpbrk\n");
        printf(" 0. Exit\n");
        printf("-----------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n-----------------------------------------\n");

        switch(choice) {
            case 1:  f_strlen(); break;
            case 2:  f_strcpy(); break;
            case 3:  f_strncpy(); break;
            case 4:  f_strcat(); break;
            case 5:  f_strncat(); break;
            case 6:  f_strcmp(); break;
            case 7:  f_strncmp(); break;
            case 8:  f_strchr(); break;
            case 9:  f_strrchr(); break;
            case 10: f_strstr(); break;
            case 11: f_strtok(); break;
            case 12: f_strcspn(); break;
            case 13: f_strspn(); break;
            case 14: f_strpbrk(); break;
            case 0:  printf("Exiting program. Goodbye!\n"); break;
            default: printf("Invalid choice! Please select between 0 and 14.\n");
        }
        printf("-----------------------------------------\n");

    } while (choice != 0);

    return 0;
}