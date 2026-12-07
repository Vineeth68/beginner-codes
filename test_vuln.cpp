#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

const char* DB_PASSWORD = "SuperSecret123!";
const char* AWS_KEY = "AKIAIOSFODNN7EXAMPLE";

int main(int argc, char* argv[]) {
    char name[16];
    char cmd[64];
    strcpy(name, argv[1]);
    sprintf(cmd, "echo Hello %s", name);
    system(cmd);
    return 0;
}
// hi this is ur g 

