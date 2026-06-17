#include "core.h"
#include <stdio.h>
int main(){
printf("jvm-lite v1.0.0\n");
printf("Lightweight JVM implementation with bytecode interpreter and simple GC\n");
jvm_lite_init();
jvm_lite_process(NULL,0);
jvm_lite_shutdown();
return 0;
}
