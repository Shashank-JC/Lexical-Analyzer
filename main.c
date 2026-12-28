/*
Name = SHASHANK J C
Date = 28/12/2026
Lexical analyzer
   The Lexical Analyzer is a compiler design project developed using the C programming language. It reads the source code and converts it into a sequence of tokens such as keywords, identifiers, operators, constants, and special symbols. It also identifies and ignores whitespace and comments while processing the input. The project helps in understanding the first phase of compiler design, where source code is broken down into meaningful tokens for further compilation.
*/
#include "main.h"
int main(int argc,char* argv[])
{
   if(argc!=2)
   {
       printf(RED "usage --> ./a.out <filename>\n" RESET);    // checking argument count
       return FAILURE;
   }
   FILE* fptr = fopen(argv[1],"r");   //open file in read mode
   if(fptr==NULL)
   {
     printf(RED "Error opening file\n" RESET);   //if file not found return
     return FAILURE;
   }
    printf("\n");
    printf(ORANGE "LINE \t\t TOKEN \t\t TYPE\n" RESET);
    printf("------------------------------------------\n");
    lexical_analyzer(fptr);   //call function
    fclose(fptr);    //close file pointer
    return 0;
}