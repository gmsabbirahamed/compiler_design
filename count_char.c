#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char line[555];
    int caps[26] = {0};
    int small[26] = {0};
    int numb[10] = {0};
    int sp[128] = {0};

    printf("Enter your input: ");
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    for (int i = 0; line[i] != '\0'; i++) {
        unsigned char ch = line[i];
        if (ch >= 'a' && ch <= 'z') {
            small[ch - 'a']++;
        } 
        else if (ch >= 'A' && ch <= 'Z') {
            caps[ch - 'A']++;
        } 
        else if (ch >= '0' && ch <= '9') {
            numb[ch - '0']++;
        } 
        else if (isprint(ch)) { 
            sp[ch]++;
        }
    }

    printf("\nLowercase letter counts:\n");
    for (int i = 0; i < 26; i++) {
        if (small[i] != 0)
            printf("%c = %d\n", i + 'a', small[i]);
    }

    printf("\nUppercase letter counts:\n");
    for (int i = 0; i < 26; i++) {
        if (caps[i] != 0)
            printf("%c = %d\n", i + 'A', caps[i]);
    }

    printf("\nDigit counts:\n");
    for (int i = 0; i < 10; i++) {
        if (numb[i] != 0)
            printf("%c = %d\n", i + '0', numb[i]);
    }

    printf("\nSpecial character counts:\n");
    for (int i = 32; i < 127; i++) { 
        if (!isalnum(i) && sp[i] != 0)
            printf("%c = %d\n", i, sp[i]);
    }

    return 0;
}
