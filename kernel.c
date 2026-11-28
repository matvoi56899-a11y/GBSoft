static inline void outb(unsigned short port, unsigned char val) {
    __asm__ volatile ("outb %0, %1" : : "a"(val), "Nd"(port));
}

static void serial_print(const char *s) {
    while (*s) outb(0x3F8, *s++);
}

void kernel_main(void) {
    serial_print("Hello from my OS!\n");
}
