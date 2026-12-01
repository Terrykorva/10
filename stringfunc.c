#include "stringfunc.h"
#include <stdio.h>
#include <stdlib.h>

int bukv(char c){
    if (c>='А' && c<='я'){
        return 1;
    }
    return 0;
}

int sravnen(char *s1, char *s2){
    int i=0;
    while (s1[i] == s2[i] && s1[i] != '\0'){
        i++;
    }
    return s1[i] - s2[i];
}

int bolsh(char c){
    if (c>='А' && c<='Я'){
        return 1;
    }
    return 0;
}

int glasn(char c) {
    const char *glasnie = "аеёиоуыэюяАЕЁИОУЫЭЮЯ"; //vse glasnie
    for (int i = 0; glasnie[i] != '\0'; i++) {
        if (c == glasnie[i]) {
            return 1;
        }
    }
    return 0;
}

void proshl(char *a1, char *a2){
    int i =0;
    while (a2[i] != '\0'){
        a1[i] = a2[i];
        i++;
    }
    a1[i] = '\0';
}

void task_1(void){
    int cnt[256]={0};
    int c;
    while ((c = getchar()) != EOF){
        cnt[c]++;
    }
    for (int i = 0; i <256; i++){
        if (cnt[i]>0){
            if (i == '\n'){ printf("\\n \t %d",cnt[i]);}
            else if(i == '\t'){ printf("\\t \t %d",cnt[i]);}
            else if(i == '\\r'){ printf("\\r \t %d",cnt[i]);}
            else {printf("%c \t %d",i,cnt[i]);}
        }
    }
}

void task_29(char *word){
    int c;
    char words[256];
    int dlin = 0;
    int k = 0; //считаем совпадения 
    while ((c = getchar())!= EOF){
        if (bukv((char)c) || (c>='0' && c<='9')){
            words[dlin]=(char)c;
            dlin++;
        }
        else {
            if (dlin>0){
                words[dlin]= '\0';
                if (sravnen(words,word)==0){ k++;}
            }
            dlin=0;
        }
    }
    printf("%d\n",k);
}

void task_38(void){
    int c;
    char seic[256];
    char pros[256];
    int i=0;
    int bilo=0;
    while ((c = getchar()) != EOF){
        if (bukv((char)c) || (c>='0' && c<='9')){
            seic[i]=c;
            i++;
        }
        else{
            if (i>0){
                seic[i]='\0';
                if (bilo){
                    if(bolsh(pros[0]) && bolsh(seic[0])){
                        printf("%s %s\n",pros,seic);
                        return;
                    }
                }
            }
            proshl(pros,seic);
            bilo = 1;
            i=0;
        }
    }
    printf("0\n");
}

void task_43(void){
    int c;
    while ((c = getchar()) != EOF){
        putchar(c);
        if (glasn(c)){
            putchar('с');
            putchar(c);
        }
    }
}