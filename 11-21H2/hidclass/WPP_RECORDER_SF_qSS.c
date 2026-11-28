/*
 * XREFs of WPP_RECORDER_SF_qSS @ 0x1C0011E64
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSS @ 0x1C0011E64
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011E64
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011E64: mov     rax, rsp
 * 00000001C0011E67: mov     [rax+8], rbx
 * 00000001C0011E6B: mov     [rax+10h], rbp
 * 00000001C0011E6F: mov     [rax+18h], rsi
 * 00000001C0011E73: mov     [rax+20h], rdi
 * 00000001C0011E77: push    r12
 * 00000001C0011E79: push    r14
 * 00000001C0011E7B: push    r15
 * 00000001C0011E7D: sub     rsp, 60h
 * 00000001C0011E81: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0011E88: lea     r12, aNull_0; "NULL"
 * 00000001C0011E8F: mov     rbx, [rsp+78h+arg_38]
 * 00000001C0011E97: xor     r15d, r15d
 * 00000001C0011E9A: mov     rsi, [rsp+78h+arg_30]
 * 00000001C0011EA2: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0011EA6: mov     r14, rcx
 * 00000001C0011EA9: mov     eax, [rdx+2Ch]
 * 00000001C0011EAC: lea     r10d, [r15+55h]
 * 00000001C0011EB0: lea     ebp, [rdi+0Bh]
 * 00000001C0011EB3: test    al, 2
 * 00000001C0011EB5: jz      loc_1C0011F74
 * 00000001C0011EBB: cmp     byte ptr [rdx+29h], 4
 * 00000001C0011EBF: jb      loc_1C0011F74
 * 00000001C0011EC5: test    rbx, rbx
 * 00000001C0011EC8: jz      short loc_1C0011EE1
 * 00000001C0011ECA: mov     rax, rdi
 * 00000001C0011ECD: inc     rax
 * 00000001C0011ED0: cmp     [rbx+rax*2], r15w
 * 00000001C0011ED5: jnz     short loc_1C0011ECD
 * 00000001C0011ED7: lea     r9, ds:2[rax*2]
 * 00000001C0011EDF: jmp     short loc_1C0011EE4
 * 00000001C0011EE1: mov     r9, rbp
 * 00000001C0011EE4: test    rbx, rbx
 * 00000001C0011EE7: mov     rdx, rbx
 * 00000001C0011EEA: cmovz   rdx, r12
 * 00000001C0011EEE: test    rsi, rsi
 * 00000001C0011EF1: jz      short loc_1C0011F0A
 * 00000001C0011EF3: mov     rax, rdi
 * 00000001C0011EF6: inc     rax
 * 00000001C0011EF9: cmp     [rsi+rax*2], r15w
 * 00000001C0011EFE: jnz     short loc_1C0011EF6
 * 00000001C0011F00: lea     r8, ds:2[rax*2]
 * 00000001C0011F08: jmp     short loc_1C0011F0D
 * 00000001C0011F0A: mov     r8, rbp
 * 00000001C0011F0D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011F14: test    rsi, rsi
 * 00000001C0011F17: mov     [rsp+78h+var_28], r15
 * 00000001C0011F1C: mov     rcx, rsi
 * 00000001C0011F1F: mov     [rsp+78h+var_30], r9
 * 00000001C0011F24: cmovz   rcx, r12
 * 00000001C0011F28: mov     [rsp+78h+var_38], rdx
 * 00000001C0011F2D: mov     edx, 2Bh ; '+'
 * 00000001C0011F32: mov     [rsp+78h+var_40], r8
 * 00000001C0011F37: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C0011F3E: mov     [rsp+78h+var_48], rcx
 * 00000001C0011F43: lea     rcx, [rsp+78h+arg_28]
 * 00000001C0011F4B: mov     [rsp+78h+var_50], 8
 * 00000001C0011F54: mov     [rsp+78h+var_58], rcx
 * 00000001C0011F59: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0011F60: movzx   r9d, r10w
 * 00000001C0011F64: mov     rcx, [rcx+18h]
 * 00000001C0011F68: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011F6E: mov     r10d, 55h ; 'U'
 * 00000001C0011F74: test    rbx, rbx
 * 00000001C0011F77: jz      short loc_1C0011F90
 * 00000001C0011F79: mov     rax, rdi
 * 00000001C0011F7C: inc     rax
 * 00000001C0011F7F: cmp     [rbx+rax*2], r15w
 * 00000001C0011F84: jnz     short loc_1C0011F7C
 * 00000001C0011F86: lea     rax, ds:2[rax*2]
 * 00000001C0011F8E: jmp     short loc_1C0011F93
 * 00000001C0011F90: mov     rax, rbp
 * 00000001C0011F93: test    rbx, rbx
 * 00000001C0011F96: cmovz   rbx, r12
 * 00000001C0011F9A: test    rsi, rsi
 * 00000001C0011F9D: jz      short loc_1C0011FB4
 * 00000001C0011F9F: inc     rdi
 * 00000001C0011FA2: cmp     [rsi+rdi*2], r15w
 * 00000001C0011FA7: jnz     short loc_1C0011F9F
 * 00000001C0011FA9: lea     rbp, ds:2[rdi*2]
 * 00000001C0011FB1: test    rsi, rsi
 * 00000001C0011FB4: mov     [rsp+78h+var_20], r15
 * 00000001C0011FB9: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C0011FC0: mov     [rsp+78h+var_28], rax
 * 00000001C0011FC5: mov     edx, 4
 * 00000001C0011FCA: mov     [rsp+78h+var_30], rbx
 * 00000001C0011FCF: lea     rax, [rsp+78h+arg_28]
 * 00000001C0011FD7: mov     [rsp+78h+var_38], rbp
 * 00000001C0011FDC: cmovz   rsi, r12
 * 00000001C0011FE0: mov     [rsp+78h+var_40], rsi
 * 00000001C0011FE5: mov     rcx, r14
 * 00000001C0011FE8: mov     [rsp+78h+var_48], 8
 * 00000001C0011FF1: lea     r8d, [rdx-2]
 * 00000001C0011FF5: mov     [rsp+78h+var_50], rax
 * 00000001C0011FFA: mov     word ptr [rsp+78h+var_58], r10w
 * 00000001C0012000: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012007: nop     dword ptr [rax+rax+00h]
 * 00000001C001200C: lea     r11, [rsp+78h+var_18]
 * 00000001C0012011: mov     rbx, [r11+20h]
 * 00000001C0012015: mov     rbp, [r11+28h]
 * 00000001C0012019: mov     rsi, [r11+30h]
 * 00000001C001201D: mov     rdi, [r11+38h]
 * 00000001C0012021: mov     rsp, r11
 * 00000001C0012024: pop     r15
 * 00000001C0012026: pop     r14
 * 00000001C0012028: pop     r12
 * 00000001C001202A: retn
 */
