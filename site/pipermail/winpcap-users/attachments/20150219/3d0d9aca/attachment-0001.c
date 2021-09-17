#include <stdio.h>
#include <stdlib.h>
#include <main.h>

int main()
{
    EdrEth_OpenDevice(0);
    Sleep(1000);
    EdrEth_CloseDevice();
    fflush(stdin);
    printf("fin du test \n");
    getchar();
    return 0;
}
