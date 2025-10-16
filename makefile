CC:= gcc
LDLFLAG:=
CFLAGS := -std=c17 -Wall -Werror -Wpedantic -Wextra -O2
TARGET := execFile
SRC := $(wildcard src/*.c)
OBJ := $(SRC:.c=.o)

all:$(TARGET)

#Linking
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

# Compile
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean
.PHONY: clean
clean:
	rm -f $(OBJ) $(TARGET)