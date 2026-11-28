/*
 * XREFs of WPP_RECORDER_SF_qSLd @ 0x1C000FD14
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x1C000F970 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSLd @ 0x1C000FD14
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FD14
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FD14: mov     rax, rsp
 * 00000001C000FD17: mov     [rax+8], rbx
 * 00000001C000FD1B: mov     [rax+10h], rbp
 * 00000001C000FD1F: mov     [rax+18h], rsi
 * 00000001C000FD23: mov     [rax+20h], rdi
 * 00000001C000FD27: push    r12
 * 00000001C000FD29: push    r14
 * 00000001C000FD2B: push    r15
 * 00000001C000FD2D: sub     rsp, 70h
 * 00000001C000FD31: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FD38: lea     r8, aNull_0; "NULL"
 * 00000001C000FD3F: mov     rbx, [rsp+88h+arg_30]
 * 00000001C000FD47: xor     r15d, r15d
 * 00000001C000FD4A: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FD4E: movzx   ebp, r9w
 * 00000001C000FD52: mov     r14, rcx
 * 00000001C000FD55: mov     eax, [rdx+2Ch]
 * 00000001C000FD58: lea     r12d, [r15+4]
 * 00000001C000FD5C: lea     esi, [rdi+0Bh]
 * 00000001C000FD5F: test    r12b, al
 * 00000001C000FD62: jz      loc_1C000FE12
 * 00000001C000FD68: cmp     byte ptr [rdx+29h], 2
 * 00000001C000FD6C: jb      loc_1C000FE12
 * 00000001C000FD72: test    rbx, rbx
 * 00000001C000FD75: jz      short loc_1C000FD8E
 * 00000001C000FD77: mov     rax, rdi
 * 00000001C000FD7A: inc     rax
 * 00000001C000FD7D: cmp     [rbx+rax*2], r15w
 * 00000001C000FD82: jnz     short loc_1C000FD7A
 * 00000001C000FD84: lea     rdx, ds:2[rax*2]
 * 00000001C000FD8C: jmp     short loc_1C000FD91
 * 00000001C000FD8E: mov     rdx, rsi
 * 00000001C000FD91: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FD98: test    rbx, rbx
 * 00000001C000FD9B: mov     [rsp+88h+var_28], r15
 * 00000001C000FDA0: mov     rcx, rbx
 * 00000001C000FDA3: cmovz   rcx, r8
 * 00000001C000FDA7: mov     [rsp+88h+var_30], r12
 * 00000001C000FDAC: lea     r8, [rsp+88h+arg_40]
 * 00000001C000FDB4: mov     r9d, ebp
 * 00000001C000FDB7: mov     [rsp+88h+var_38], r8
 * 00000001C000FDBC: lea     r8, [rsp+88h+arg_38]
 * 00000001C000FDC4: mov     [rsp+88h+var_40], r12
 * 00000001C000FDC9: mov     [rsp+88h+var_48], r8
 * 00000001C000FDCE: lea     r8, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FDD5: mov     [rsp+88h+var_50], rdx
 * 00000001C000FDDA: mov     edx, 2Bh ; '+'
 * 00000001C000FDDF: mov     [rsp+88h+var_58], rcx
 * 00000001C000FDE4: lea     rcx, [rsp+88h+arg_28]
 * 00000001C000FDEC: mov     [rsp+88h+var_60], 8
 * 00000001C000FDF5: mov     [rsp+88h+var_68], rcx
 * 00000001C000FDFA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FE01: mov     rcx, [rcx+18h]
 * 00000001C000FE05: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FE0B: lea     r8, aNull_0; "NULL"
 * 00000001C000FE12: test    rbx, rbx
 * 00000001C000FE15: jz      short loc_1C000FE2C
 * 00000001C000FE17: inc     rdi
 * 00000001C000FE1A: cmp     [rbx+rdi*2], r15w
 * 00000001C000FE1F: jnz     short loc_1C000FE17
 * 00000001C000FE21: lea     rsi, ds:2[rdi*2]
 * 00000001C000FE29: test    rbx, rbx
 * 00000001C000FE2C: mov     [rsp+88h+var_20], r15
 * 00000001C000FE31: lea     rax, [rsp+88h+arg_40]
 * 00000001C000FE39: mov     [rsp+88h+var_28], r12
 * 00000001C000FE3E: lea     r9, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FE45: mov     [rsp+88h+var_30], rax
 * 00000001C000FE4A: cmovz   rbx, r8
 * 00000001C000FE4E: mov     [rsp+88h+var_38], r12
 * 00000001C000FE53: lea     rax, [rsp+88h+arg_38]
 * 00000001C000FE5B: mov     [rsp+88h+var_40], rax
 * 00000001C000FE60: mov     edx, 2
 * 00000001C000FE65: mov     [rsp+88h+var_48], rsi
 * 00000001C000FE6A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000FE72: mov     [rsp+88h+var_50], rbx
 * 00000001C000FE77: mov     rcx, r14
 * 00000001C000FE7A: mov     [rsp+88h+var_58], 8
 * 00000001C000FE83: mov     [rsp+88h+var_60], rax
 * 00000001C000FE88: lea     r8d, [rdx+1]
 * 00000001C000FE8C: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000FE91: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FE98: nop     dword ptr [rax+rax+00h]
 * 00000001C000FE9D: lea     r11, [rsp+88h+var_18]
 * 00000001C000FEA2: mov     rbx, [r11+20h]
 * 00000001C000FEA6: mov     rbp, [r11+28h]
 * 00000001C000FEAA: mov     rsi, [r11+30h]
 * 00000001C000FEAE: mov     rdi, [r11+38h]
 * 00000001C000FEB2: mov     rsp, r11
 * 00000001C000FEB5: pop     r15
 * 00000001C000FEB7: pop     r14
 * 00000001C000FEB9: pop     r12
 * 00000001C000FEBB: retn
 */
