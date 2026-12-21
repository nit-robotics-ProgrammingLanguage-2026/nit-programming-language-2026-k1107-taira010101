#include <stdio.h>

int main(void)
{
    FILE *stream = fopen("sample.bin", "rb");
    if (stream == NULL) {
        printf("NG");
        return 0;
    }
    unsigned char bytes[1024];
    size_t length = fread(bytes, sizeof(bytes[0]), sizeof(bytes), stream);
    fclose(stream);
    int index;
    if (scanf("%d", &index) != 1) return 0;
    if (index < 0 || (size_t)index >= length) printf("NG");
    else printf("%02x", (unsigned int)bytes[index]);
    return 0;
}
