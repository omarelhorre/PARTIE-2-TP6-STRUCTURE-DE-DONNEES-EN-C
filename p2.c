#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
void main(void){
    FILE * myFile;
    myFile = fopen("C:/Users/PC/Desktop/TP6/PARTIE1/text.txt","r");
    if(myFile == NULL){
        printf("EXECUTION ERROR");
        exit(EXIT_FAILURE);
    }
    printf("AVEC fgetc() \n");
    int currentChar = fgetc(myFile);
    while(currentChar != EOF){
        printf("%c",currentChar);
        currentChar = fgetc(myFile);
    }
    printf("\nAVEC fgets()\n");
    char str[5];
    rewind(myFile);
    while (fgets(str,5,myFile) != NULL){
        printf("%s",str);
    }
    rewind(myFile);
    printf("\nAVEC fscanf()\n");
    char buffer1[500];
    while(fscanf(myFile,"%s",buffer1)==1){
    printf("%s\n",buffer1);
}
    fclose(myFile);
}