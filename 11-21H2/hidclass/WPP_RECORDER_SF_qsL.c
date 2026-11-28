/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0008E50
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C00131F0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0008E50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008E50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008E50: mov     [rsp+arg_0], rbx
 * 00000001C0008E55: mov     [rsp+arg_8], rbp
 * 00000001C0008E5A: mov     [rsp+arg_10], rsi
 * 00000001C0008E5F: mov     [rsp+arg_18], rdi
 * 00000001C0008E64: push    r15
 * 00000001C0008E66: sub     rsp, 60h
 * 00000001C0008E6A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0008E71: lea     rbp, aNull; "NULL"
 * 00000001C0008E78: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0008E80: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0008E87: mov     rsi, rcx
 * 00000001C0008E8A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0008E91: lea     r15d, [rbx+2Bh]
 * 00000001C0008E95: jnz     loc_1C0015F56
 * 00000001C0008E9B: test    rdi, rdi
 * 00000001C0008E9E: jz      loc_1C0015FF2
 * 00000001C0008EA4: inc     rbx
 * 00000001C0008EA7: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0008EAB: jnz     short loc_1C0008EA4
 * 00000001C0008EAD: inc     rbx
 * 00000001C0008EB0: mov     [rsp+68h+var_10], 0
 * 00000001C0008EB9: lea     rax, [rsp+68h+arg_38]
 * 00000001C0008EC1: mov     [rsp+68h+var_18], 4
 * 00000001C0008ECA: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0008ED1: mov     [rsp+68h+var_20], rax
 * 00000001C0008ED6: mov     edx, 4
 * 00000001C0008EDB: mov     [rsp+68h+var_28], rbx
 * 00000001C0008EE0: lea     rax, [rsp+68h+arg_28]
 * 00000001C0008EE8: mov     [rsp+68h+var_30], rdi
 * 00000001C0008EED: mov     rcx, rsi
 * 00000001C0008EF0: mov     [rsp+68h+var_38], 8
 * 00000001C0008EF9: mov     [rsp+68h+var_40], rax
 * 00000001C0008EFE: lea     r8d, [rdx+5]
 * 00000001C0008F02: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0008F08: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008F0F: nop     dword ptr [rax+rax+00h]
 * 00000001C0008F14: lea     r11, [rsp+68h+var_8]
 * 00000001C0008F19: mov     rbx, [r11+10h]
 * 00000001C0008F1D: mov     rbp, [r11+18h]
 * 00000001C0008F21: mov     rsi, [r11+20h]
 * 00000001C0008F25: mov     rdi, [r11+28h]
 * 00000001C0008F29: mov     rsp, r11
 * 00000001C0008F2C: pop     r15
 * 00000001C0008F2E: retn
 * 00000001C0015F56: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015F5A: jb      loc_1C0008E9B
 * 00000001C0015F60: test    rdi, rdi
 * 00000001C0015F63: jz      short loc_1C0015F76
 * 00000001C0015F65: mov     rdx, rbx
 * 00000001C0015F68: inc     rdx
 * 00000001C0015F6B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0015F6F: jnz     short loc_1C0015F68
 * 00000001C0015F71: inc     rdx
 * 00000001C0015F74: jmp     short loc_1C0015F7B
 * 00000001C0015F76: mov     edx, 5
 * 00000001C0015F7B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015F82: lea     r8, [rsp+68h+arg_38]
 * 00000001C0015F8A: mov     [rsp+68h+var_18], 0
 * 00000001C0015F93: test    rdi, rdi
 * 00000001C0015F96: mov     [rsp+68h+var_20], 4
 * 00000001C0015F9F: mov     rcx, rdi
 * 00000001C0015FA2: mov     [rsp+68h+var_28], r8
 * 00000001C0015FA7: cmovz   rcx, rbp
 * 00000001C0015FAB: mov     [rsp+68h+var_30], rdx
 * 00000001C0015FB0: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0015FB7: mov     [rsp+68h+var_38], rcx
 * 00000001C0015FBC: mov     edx, 2Bh ; '+'
 * 00000001C0015FC1: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0015FC9: mov     [rsp+68h+var_40], 8
 * 00000001C0015FD2: mov     [rsp+68h+var_48], rcx
 * 00000001C0015FD7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015FDE: movzx   r9d, r15w
 * 00000001C0015FE2: mov     rcx, [rcx+18h]
 * 00000001C0015FE6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015FEC: nop
 * 00000001C0015FED: jmp     loc_1C0008E9B
 * 00000001C0015FF2: mov     ebx, 5
 * 00000001C0015FF7: mov     rdi, rbp
 * 00000001C0015FFA: jmp     loc_1C0008EB0
 */
