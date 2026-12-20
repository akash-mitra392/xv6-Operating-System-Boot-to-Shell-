#include "types.h"
#include "user.h"

int main(int argc, char *argv[])
{
    int pid = 1;

    if(argc > 1)
        pid = atoi(argv[1]);

    getprocinfo(pid);

    exit();
}
