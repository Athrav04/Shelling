#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>


#define REPL_BUFFER_SIZE 1024

// void r_print(const char *result){
// 	if (result){
// 		printf("%s",result);
// 	}
// }

void r_read(void *buf,size_t n_bytes){
	if(read(0,buf,n_bytes) == -1){
		exit(-1);
	}
}

void r_eval(){
	printf("Evaluating \n");
}

int main(int argc,char ** argv){
	char BUF[REPL_BUFFER_SIZE];

	while(1){
		r_read(&BUF,sizeof(BUF));
		r_eval();
		printf("%.*s\n",1024,BUF);
	}



}
