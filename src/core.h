#ifndef JVM_LITE_H
#define JVM_LITE_H
#include <stdint.h>
void jvm_lite_init(void);
void jvm_lite_shutdown(void);
int jvm_lite_process(const void *data, size_t len);
#endif
