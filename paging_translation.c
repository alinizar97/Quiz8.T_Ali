#include <stdio.h>

#define PAGE_SIZE 1024
#define NUM_PAGES 4

int main(void) {
    int page_table[NUM_PAGES] = {5, 2, 9, 1};
    int N;
    int logical_address;

    printf("Enter number of logical addresses (N):\n");
    scanf("%d", &N);

    printf("Enter logical address(es), one per line:\n");

    for (int i = 0; i < N; i++) {
        scanf("%d", &logical_address);

        int page = logical_address / PAGE_SIZE;
        int offset = logical_address % PAGE_SIZE;

        if (page < 0 || page >= NUM_PAGES) {
            printf("Logical: %d | INVALID (page out of range)\n", logical_address);
        } else {
            int frame = page_table[page];
            int physical = frame * PAGE_SIZE + offset;

            printf("Logical: %d | Page: %d | Offset: %d | Frame: %d | Physical: %d\n",
                   logical_address, page, offset, frame, physical);
        }
    }

    return 0;
}
