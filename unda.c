#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *algorithm = "ed252519";
    const char *comment = "email";

    if (strcmp(algorithm, "ed252519") == 0) {
        algorithm = "ed25519";
    }

    printf("ssh-keygen -t %s -c \"%s\"\n", algorithm, comment);
    return 0;
}
