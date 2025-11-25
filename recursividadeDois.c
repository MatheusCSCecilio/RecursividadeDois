#include <stdio.h>


int potencia(int x, int y) {
    if (y == 0)
        return 1;
    else
        return x * potencia(x, y - 1);
}


int tamstring(char s[]) {
    if (s[0] == '\0')
        return 0;
    else
        return 1 + tamstring(s + 1);
}


int caract(char c, char s[]) {
    if (s[0] == '\0')
        return 0;
    else if (s[0] == c)
        return 1 + caract(c, s + 1);
    else
        return caract(c, s + 1);
}


void reverse(char s[]) {
    static int i = 0;
    int len = tamstring(s);
    if (i < len / 2) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
        i++;
        reverse(s);
    } else {
        i = 0; 
    }
}

int main() {
    
    printf("Potência: %d\n", potencia(2, 3));
    
    char str[] = "recursao";
    printf("Tamanho de '%s': %d\n", str, tamstring(str));
    
    printf("Ocorrências de 'r' em '%s': %d\n", str, caract('r', str));
    
    reverse(str);
    printf("Reverso: %s\n", str);
    
    return 0;
}