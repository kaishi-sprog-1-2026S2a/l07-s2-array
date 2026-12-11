#include <stdio.h>

int main() {
    int a[3] = {10, 20, 30};

    for (int i = 0; i < 3; i++) {
        printf("a[%d] = %d\n", i, a[i]);  // デバッグで i と a[i] を確認
    }

    return 0;
}
