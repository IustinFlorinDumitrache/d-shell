#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>


int main(){
    
    
    while(1){
    char buf[1024];
    char* args[20];
    int nargs = 0;


    printf("$ ");
    fgets(buf, 1024, stdin);

    char* newline = strchr(buf, '\n');
    if(newline){
        *newline = '\0';
    }

    args[nargs] = strtok(buf, " ");
    while(args[nargs]){
        args[++nargs] = strtok(NULL, " ");
    }

    if(args[0] == NULL){
        continue;
    }

    if(strcmp(args[0], "exit") == 0){
        exit(0);
    }

    pid_t pid = fork();

    if(pid > 0){
        wait(NULL);
    }
    else{
        
        int res = execvp(args[0], args);
        fprintf(stderr, "Could not execute %s\n", buf);
        
    }
}
}
