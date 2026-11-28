/*
 * XREFs of WPP_RECORDER_SF_qSL @ 0x1C000FBBC
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x1C000F9A0 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSL @ 0x1C000FBBC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FBBC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FBBC: mov     rax, rsp
 * 00000001C000FBBF: mov     [rax+8], rbx
 * 00000001C000FBC3: mov     [rax+10h], rbp
 * 00000001C000FBC7: mov     [rax+18h], rsi
 * 00000001C000FBCB: mov     [rax+20h], rdi
 * 00000001C000FBCF: push    r13
 * 00000001C000FBD1: push    r14
 * 00000001C000FBD3: push    r15
 * 00000001C000FBD5: sub     rsp, 60h
 * 00000001C000FBD9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FBE0: lea     r13, aNull_0; "NULL"
 * 00000001C000FBE7: mov     rbx, [rsp+78h+arg_30]
 * 00000001C000FBEF: xor     r14d, r14d
 * 00000001C000FBF2: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FBF6: mov     rbp, rcx
 * 00000001C000FBF9: mov     eax, [rdx+2Ch]
 * 00000001C000FBFC: lea     r15d, [r14+4]
 * 00000001C000FC00: lea     esi, [rdi+0Bh]
 * 00000001C000FC03: lea     r9d, [r14+29h]
 * 00000001C000FC07: test    r15b, al
 * 00000001C000FC0A: jz      loc_1C000FCA4
 * 00000001C000FC10: cmp     [rdx+29h], r15b
 * 00000001C000FC14: jb      loc_1C000FCA4
 * 00000001C000FC1A: test    rbx, rbx
 * 00000001C000FC1D: jz      short loc_1C000FC36
 * 00000001C000FC1F: mov     rax, rdi
 * 00000001C000FC22: inc     rax
 * 00000001C000FC25: cmp     [rbx+rax*2], r14w
 * 00000001C000FC2A: jnz     short loc_1C000FC22
 * 00000001C000FC2C: lea     rdx, ds:2[rax*2]
 * 00000001C000FC34: jmp     short loc_1C000FC39
 * 00000001C000FC36: mov     rdx, rsi
 * 00000001C000FC39: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FC40: lea     r8, [rsp+78h+arg_38]
 * 00000001C000FC48: mov     [rsp+78h+var_28], r14
 * 00000001C000FC4D: test    rbx, rbx
 * 00000001C000FC50: mov     [rsp+78h+var_30], r15
 * 00000001C000FC55: mov     rcx, rbx
 * 00000001C000FC58: mov     [rsp+78h+var_38], r8
 * 00000001C000FC5D: cmovz   rcx, r13
 * 00000001C000FC61: mov     [rsp+78h+var_40], rdx
 * 00000001C000FC66: lea     r8, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FC6D: mov     [rsp+78h+var_48], rcx
 * 00000001C000FC72: mov     edx, 2Bh ; '+'
 * 00000001C000FC77: lea     rcx, [rsp+78h+arg_28]
 * 00000001C000FC7F: mov     [rsp+78h+var_50], 8
 * 00000001C000FC88: mov     [rsp+78h+var_58], rcx
 * 00000001C000FC8D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FC94: mov     rcx, [rcx+18h]
 * 00000001C000FC98: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FC9E: mov     r9d, 29h ; ')'
 * 00000001C000FCA4: test    rbx, rbx
 * 00000001C000FCA7: jz      short loc_1C000FCBE
 * 00000001C000FCA9: inc     rdi
 * 00000001C000FCAC: cmp     [rbx+rdi*2], r14w
 * 00000001C000FCB1: jnz     short loc_1C000FCA9
 * 00000001C000FCB3: lea     rsi, ds:2[rdi*2]
 * 00000001C000FCBB: test    rbx, rbx
 * 00000001C000FCBE: mov     [rsp+78h+var_20], r14
 * 00000001C000FCC3: lea     rax, [rsp+78h+arg_38]
 * 00000001C000FCCB: mov     [rsp+78h+var_28], r15
 * 00000001C000FCD0: cmovz   rbx, r13
 * 00000001C000FCD4: mov     [rsp+78h+var_30], rax
 * 00000001C000FCD9: mov     r8d, 3
 * 00000001C000FCDF: mov     [rsp+78h+var_38], rsi
 * 00000001C000FCE4: lea     rax, [rsp+78h+arg_28]
 * 00000001C000FCEC: mov     [rsp+78h+var_40], rbx
 * 00000001C000FCF1: mov     edx, r15d
 * 00000001C000FCF4: mov     [rsp+78h+var_48], 8
 * 00000001C000FCFD: mov     rcx, rbp
 * 00000001C000FD00: mov     [rsp+78h+var_50], rax
 * 00000001C000FD05: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C000FD0B: lea     r9, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FD12: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FD19: nop     dword ptr [rax+rax+00h]
 * 00000001C000FD1E: lea     r11, [rsp+78h+var_18]
 * 00000001C000FD23: mov     rbx, [r11+20h]
 * 00000001C000FD27: mov     rbp, [r11+28h]
 * 00000001C000FD2B: mov     rsi, [r11+30h]
 * 00000001C000FD2F: mov     rdi, [r11+38h]
 * 00000001C000FD33: mov     rsp, r11
 * 00000001C000FD36: pop     r15
 * 00000001C000FD38: pop     r14
 * 00000001C000FD3A: pop     r13
 * 00000001C000FD3C: retn
 */
