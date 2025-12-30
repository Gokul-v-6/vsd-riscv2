    .section .text
    .globl main

main:
    li t0, 0x20000000     # GPIO address
    li t1, 0x5            # value to write
    sw t1, 0(t0)          # store word

    li a0, 0              # exit code 0
    li a7, 93             # SYS_exit for pk
    ecall                 # exit
