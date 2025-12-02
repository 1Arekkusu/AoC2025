#include <stdio.h>
#include <string.h>
#include <math.h>

int main(void){
    
    FILE* in_file = fopen("input.txt", "r");
    int number = 50, rotation, counter1 = 0, counter2 = 0;
    char line[10];
    while(fscanf(in_file, "%s", line) == 1){
        rotation = 0;
        for(int i = 1; i < strlen(line); i++){
            rotation = rotation * 10 + (line[i] - '0');
        }
        if(line[0] == 'R') number += rotation;
        else number -= rotation;
        if(number == 0)counter2++;
        if(number < 0){
            if(number + rotation > 0)counter2++;
            counter2 += -1 * (number / 100);
            number %= 100;
            if(number < 0){
                number += 100;
            }
            
        }
        if(number >= 100){
            counter2 += number / 100;
            number %= 100;
        }
        if(number == 0)counter1++;   
    }
    printf("%d\n%d", counter1, counter2);
    return 0;
}