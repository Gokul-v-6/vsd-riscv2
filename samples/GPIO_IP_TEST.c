    .section .text
    .globl _start
_start:
    # Constants
    li   t0, 0x400020    # IO_BASE + IO_GPIO (0x400000 + 0x20)
    li   t1, 0x00000055  # pattern to write

    sw   t1, 0(t0)       # write GPIO register
    lw   t2, 0(t0)       # read it back

    li   t3, 0x400004    # IO_BASE + IO_LEDS (0x400000 + 0x4)
    sw   t2, 0(t3)       # move readback to LEDs

# simple blinking loop: increment pattern and write again
loop:
    addi t1, t1, 1
    sw   t1, 0(t0)
    sw   t1, 0(t3)

    li   t4, 100000
delay:
    addi t4, t4, -1
    bnez t4, delay
    j loop