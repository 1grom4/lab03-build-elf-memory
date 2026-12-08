#include <stdio.h>

int large_array[100000];

static int static_initialized = 456;
static int static_uninitialized;

const char message[] = "Computer Systems";

int main(void)
{
    printf("%d %d %s\n",
           large_array[0],
           static_initialized,
           message);

    return 0;
}