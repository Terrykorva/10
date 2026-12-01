#include <stdio.h>
#include <stdlib.h>
#include "stringfunc.h" //* ENCODING: KOI8-R *

int main(int argc, char *argv[]){
    if (argc <2){
        fprintf(stderr, "Используйте: ./main <маршрут> [параметр] < input > output\n");
        return 2;
    }
    if (sravnen(argv[1], "1")==0){
        task_1();
    }
    else if(sravnen(argv[1],"2/9")==0){
        task_29(argv[2]);
    }
    else if(sravnen(argv[1],"3/8")==0){
        task_38();
    }
    else if(sravnen(argv[1],"4/3")==0){
        task_43();
    }
    else{
        fprintf(stderr, "Маршрут не входит в вариант\n");
        return 4;
    }
    return 0;
}

