#include <ctype.h>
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





char*  sumstr(char * string1,char * string2) {
    char *newstring=malloc((lenstr(string1)+lenstr(string2))*sizeof(char)+1);
    char *result = newstring;
    while (*string1) {
        *newstring++=*string1++;

    }

    while (*string2) {
        *newstring++=*string2++;

    }

    *newstring='\0';

    return  result;




}

int count(char value,char * string) {
    int ans=0;
    while (*string) {
        if (*string==value) {
            ans++;
        }
        string++;
    }
    return ans;
}



int find(char value,char * string) {
    int ans=0;

    while (*string) {

        if (*string==value) {
            return ans;

        }
        string++;
        ans++;
    }

    return -1;
}

char * strip(char * string) {
    char * newsting=malloc(lenstr(string)*sizeof(char)+1);
    char * ans=newsting;


    char * ournum=string+lenstr(string)-1;


    while (*ournum==' ') {
        ournum--;
    }

    while (*string==' ') {
        string++;
    }



    while (string!=ournum) {
        *newsting++=*string++;
    }
    *newsting++=*string++;
    *newsting='\0';

    return ans;




}

char * replace(char willbereplaced,char value,char *string) {

    char *newstr=malloc(lenstr(string)*sizeof(char)+1);
    char* ans=newstr;

    while (*string) {
        if (*string==willbereplaced) {
            *newstr=value;
        }

        else {
            *newstr=*string;
        }

        string++;
        newstr++;



    }
    *newstr='\0';

    return ans;


}

int rfind(char value,char * string) {
    int a=0;
    int ans=-1;

    while (*string) {
        if (*string==value) {
            ans=a;
        }

        a++;
        string++;
    }

    return  ans;
}


char * lstrip(char * string) {
    char * newstring=malloc(lenstr(string)*sizeof(char)+1);
    char * ans=newstring;

    while (*string) {

        if (*string==' ') {

            break;
        }

        string++;
    }

    while (*string) {
        *newstring=*string;

        string++;
        newstring++;

    }

    *newstring='\0';

    return ans;


}


char * rstrip(char * string) {
    char * newstring=malloc(lenstr(string)*sizeof(char)+1);
    char * ans=newstring;

    char * ournum=string+lenstr(string)-1;


    while (*ournum==' ') {
        ournum--;
    }


    while (string!=ournum) {
        *newstring++=*string++;
    }

    *newstring++=*string++;
    *newstring='\0';

    return ans;



}

int main() {

    char string[100]="  livwdwwwfvs  ";


    char string2[]="  vfmvl rwets  ";

    char *new=sumstr(string,string2);


    //printf("new: %s",new);
    //printf("the old: %s",string);
    //printf("the new:%s",replace('w','a',string));

    /*printf("%s\n",string2);*/
    printf("%s\n",string2);
    printf("%s\n",rstrip(string2));
    //printf("place of w:%d",rfind('w',string));




    return 0;

}