#include <cstdio>
#include <orbis/libkernel.h>

int main(void)
{
    setvbuf(stdout, nullptr, _IONBF, 0);

    printf("================================\n");
    printf("       DOUYIN PS4 TV\n");
    printf("================================\n");
    printf("Version: 0.1.0\n");
    printf("Platform: PlayStation 4\n");
    printf("Firmware target: 11.00\n");
    printf("Environment: GoldHEN\n");
    printf("Status: Application started\n");

    while (true)
    {
        sceKernelUsleep(1000000);
    }

    return 0;
}
