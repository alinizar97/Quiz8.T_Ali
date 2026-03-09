CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = paging_translation

all: $(TARGET)

$(TARGET): paging_translation.c
	$(CC) $(CFLAGS) -o $(TARGET) paging_translation.c

clean:
	rm -f $(TARGET)
