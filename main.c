#include <iso646.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>
#include <string.h>


#include <math.h>
#include <stdlib.h>



#include <stdio.h>
#include <math.h>
#include <stdbool.h>



int lenstr(char * string) {
    int ans=0;

    while (*string) {
        ans++;
        string++;


    }
    return ans;
}



void add(char *string,char *string2) {

    while (*string)
    {
        string++;
    }

    while (*string2) {
        *string=*string2;
        string2++;
        string++;
    }

    *string='\0';



    }




int main() {

    char string[100]="livwdfvs";


    char string2[]="vfmvlrwets";

    add(string,string2);



    printf("%s",string);

    return 0;

}