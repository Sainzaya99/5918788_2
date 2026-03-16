#include <stdio.h>

int main() {
    //과제 1)
    float n;
    unsigned int bit; 

    printf("1). input: ");
    scanf("%f", &n);

    unsigned int *p = (unsigned int *)&n;
    bit = *p;

    printf("output: ");
    printf("%u/", (bit >> 31) & 1);
    for (int i = 30; i >= 23; i--) {
        printf("%u", (bit >> i) & 1);
    }
    printf("/");

    for(int i = 22; i >= 0; i--) {
        printf("%u", (bit >> i) & 1);
        if (i % 4 == 0 && i != 0) printf(" ");
    }
    printf("\n");
    //과제 2)
    char s[100];
    printf("2). input: ");
    getchar();
    fgets(s, sizeof(s), stdin);

    printf("output: ");
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') {
            printf("%c", c + 32);
        }
        else if (c >= 'a' && c <= 'z') {
            printf("%c", c - 32);
        }
        else {
            printf("%c", c);
        }
    }
    return 0;
}