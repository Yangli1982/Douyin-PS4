TOOLCHAIN := $(OO_PS4_TOOLCHAIN)

TITLE := Douyin PS4 TV
TITLE_ID := DOUY00001
VERSION := 1.00

SRC := src/main.cpp
OBJ := build/main.o

CXX := clang++
LD := ld.lld

CXXFLAGS := --target=x86_64-pc-freebsd12-elf \
-fPIC -funwind-tables -c \
-isysroot $(TOOLCHAIN) \
-isystem $(TOOLCHAIN)/include \
-isystem $(TOOLCHAIN)/include/c++/v1

LDFLAGS := -m elf_x86_64 -pie \
--script $(TOOLCHAIN)/link.x \
--eh-frame-hdr \
-L$(TOOLCHAIN)/lib \
-lc -lkernel -lc++ \
$(TOOLCHAIN)/lib/crt1.o

all: eboot.bin

build:
	mkdir -p build

$(OBJ): $(SRC) | build
	$(CXX) $(CXXFLAGS) -o $@ $<

build/Douyin.elf: $(OBJ)
	$(LD) $(OBJ) -o $@ $(LDFLAGS)

eboot.bin: build/Douyin.elf
	$(TOOLCHAIN)/bin/linux/create-fself \
	-in=$< -out=build/Douyin.oelf \
	--eboot eboot.bin --paid 0x3800000000000011

clean:
	rm -rf build eboot.bin

.PHONY: all clean
