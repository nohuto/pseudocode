/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001DA4C
 * Callers:
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001DA4C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001DA4C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001DA4C: mov     rax, rsp
 * 00000001C001DA4F: mov     [rax+8], rbx
 * 00000001C001DA53: mov     [rax+10h], rsi
 * 00000001C001DA57: mov     [rax+18h], rdi
 * 00000001C001DA5B: mov     [rax+20h], r12
 * 00000001C001DA5F: push    r15
 * 00000001C001DA61: sub     rsp, 40h
 * 00000001C001DA65: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DA6C: lea     r15, aNull; "NULL"
 * 00000001C001DA73: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001DA78: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001DA7C: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001DA83: mov     eax, [rcx+2Ch]
 * 00000001C001DA86: lea     r12d, [rbx+4Eh]
 * 00000001C001DA8A: test    al, al
 * 00000001C001DA8C: jns     short loc_1C001DAF0
 * 00000001C001DA8E: cmp     byte ptr [rcx+29h], 2
 * 00000001C001DA92: jb      short loc_1C001DAF0
 * 00000001C001DA94: test    rdi, rdi
 * 00000001C001DA97: jz      short loc_1C001DAAA
 * 00000001C001DA99: mov     rdx, rbx
 * 00000001C001DA9C: inc     rdx
 * 00000001C001DA9F: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001DAA3: jnz     short loc_1C001DA9C
 * 00000001C001DAA5: inc     rdx
 * 00000001C001DAA8: jmp     short loc_1C001DAAF
 * 00000001C001DAAA: mov     edx, 5
 * 00000001C001DAAF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001DAB6: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001DABD: test    rdi, rdi
 * 00000001C001DAC0: mov     rcx, rdi
 * 00000001C001DAC3: mov     r9d, r12d
 * 00000001C001DAC6: cmovz   rcx, r15
 * 00000001C001DACA: and     [rsp+48h+var_18], 0
 * 00000001C001DAD0: mov     [rsp+48h+var_20], rdx
 * 00000001C001DAD5: mov     edx, 2Bh ; '+'
 * 00000001C001DADA: mov     [rsp+48h+var_28], rcx
 * 00000001C001DADF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DAE6: mov     rcx, [rcx+18h]
 * 00000001C001DAEA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001DAF0: test    rdi, rdi
 * 00000001C001DAF3: jz      short loc_1C001DB03
 * 00000001C001DAF5: inc     rbx
 * 00000001C001DAF8: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001DAFC: jnz     short loc_1C001DAF5
 * 00000001C001DAFE: inc     rbx
 * 00000001C001DB01: jmp     short loc_1C001DB08
 * 00000001C001DB03: mov     ebx, 5
 * 00000001C001DB08: test    rdi, rdi
 * 00000001C001DB0B: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001DB12: mov     edx, 2
 * 00000001C001DB17: mov     rcx, rsi
 * 00000001C001DB1A: cmovz   rdi, r15
 * 00000001C001DB1E: and     [rsp+48h+var_10], 0
 * 00000001C001DB24: mov     [rsp+48h+var_18], rbx
 * 00000001C001DB29: mov     [rsp+48h+var_20], rdi
 * 00000001C001DB2E: lea     r8d, [rdx+6]
 * 00000001C001DB32: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001DB38: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DB3F: nop     dword ptr [rax+rax+00h]
 * 00000001C001DB44: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001DB49: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001DB4E: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001DB53: mov     r12, [rsp+48h+arg_18]
 * 00000001C001DB58: add     rsp, 40h
 * 00000001C001DB5C: pop     r15
 * 00000001C001DB5E: retn
 */
