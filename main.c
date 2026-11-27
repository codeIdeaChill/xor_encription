#include <stdio.h>
#include <stdlib.h>

int str_size(char* s){
    int i = 0;
    while(s[i] != '\0'){
        i++;
    }
    return i;
}

int charTonum(char s){
    return (int)s;
}
char numTochar(int s){
    return (char)s;
}
char* encript(char *p, int key){
    int size = str_size(p);
    char *enc = malloc(size * sizeof(char));
    for(int i = 0; i< size;i++){
        enc[i] = numTochar((charTonum(p[i]) ^ key));
    }

    return enc;
}

char* decript(char *p, int key){
    int size = str_size(p);
    char *dec = malloc(size * sizeof(char));
    for(int i = 0; i< size;i++){
        dec[i] = numTochar((charTonum(p[i]) ^ key));
    }

    return dec;
}
int main(int argc, char** argv){
    if(argc == 1){
        printf("useage: ./main mode word key\n");
        printf("mode: 0 : encript\n"
               "      1 : decript\n");
        return 1;

    }

    char* string = argv[2];
    int size = str_size(string);
    char *str = malloc(size * sizeof(char));
    switch((int)(*argv[1]) == 0){
        case 0:
            str = encript(string, atoi(argv[3]));  
            break;
        case 1:
            str = decript(string, atoi(argv[3]));  


    }
    printf("%s\n", str);


    return 0;
}
