#include <stdio.h>
#include <string.h>

int main() {
    char line[555];
    int mul_com = 0;
    int k;

    printf("Enter your input: ");
    fgets(line, sizeof(line), stdin);

    line[strcspn(line, "\n")] = '\0';


    for(int i=0 ; line[i] != '\0' ; i++) {
        
        if(line[i] == '/' && line[i+1] =='/') {
            printf("found single comment line.\n");
        }

        if(line[i] == '/' && line[i+1] =='*') {
            k = i+2;
            mul_com = 2;
            for (int j=i+2 ;  line[j] != '\0' ; j++)
            {
                if(line[j] == '*' && line[j+1] == '/') {
                    printf("found multi-line comment\n");
                    mul_com = 1;
                }
            }
        }
    }
    
    if(mul_com == 2) {
        printf("start multi-line comment but not endded.\n");
    }
    if(mul_com == 0) {
        printf("there is no multi-line comment.\n");
    }
    if (mul_com == 1) {
        for( ; line[k] != '*' ; k++) {
            printf("%c", line[k]);
        }
    }

    return 0;
}
