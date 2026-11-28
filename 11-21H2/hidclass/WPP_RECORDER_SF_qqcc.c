/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000EBF0
 * Callers:
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000EBF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EBF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EBF0: mov     rax, rsp
 * 00000001C000EBF3: mov     [rax+8], rbx
 * 00000001C000EBF7: mov     [rax+10h], rbp
 * 00000001C000EBFB: mov     [rax+18h], rsi
 * 00000001C000EBFF: mov     [rax+20h], rdi
 * 00000001C000EC03: push    r12
 * 00000001C000EC05: push    r14
 * 00000001C000EC07: push    r15
 * 00000001C000EC09: sub     rsp, 70h
 * 00000001C000EC0D: mov     r14d, r8d
 * 00000001C000EC10: mov     r15, rcx
 * 00000001C000EC13: mov     edi, r8d
 * 00000001C000EC16: shr     rdi, 10h
 * 00000001C000EC1A: movzx   esi, dl
 * 00000001C000EC1D: lea     ebx, [r14-1]
 * 00000001C000EC21: movzx   ebp, r9w
 * 00000001C000EC25: mov     r10d, ebx
 * 00000001C000EC28: and     ebx, 1Fh
 * 00000001C000EC2B: shr     r10, 5
 * 00000001C000EC2F: lea     rax, [rdi+rdi*4]
 * 00000001C000EC33: and     r10d, 7FFh
 * 00000001C000EC3A: mov     edx, ebx
 * 00000001C000EC3C: mov     ebx, 1
 * 00000001C000EC41: lea     r11, [r10+rax*4]
 * 00000001C000EC45: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000EC4C: lea     r12d, [rbx+7]
 * 00000001C000EC50: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000EC55: bt      eax, edx
 * 00000001C000EC58: jb      loc_1C0016BA4
 * 00000001C000EC5E: and     [rsp+88h+var_20], 0
 * 00000001C000EC64: lea     rax, [rsp+88h+arg_40]
 * 00000001C000EC6C: mov     r9, [rsp+88h+arg_20]
 * 00000001C000EC74: mov     r8d, r14d
 * 00000001C000EC77: mov     [rsp+88h+var_28], rbx
 * 00000001C000EC7C: mov     edx, esi
 * 00000001C000EC7E: mov     [rsp+88h+var_30], rax
 * 00000001C000EC83: mov     rcx, r15
 * 00000001C000EC86: mov     [rsp+88h+var_38], rbx
 * 00000001C000EC8B: lea     rax, [rsp+88h+arg_38]
 * 00000001C000EC93: mov     [rsp+88h+var_40], rax
 * 00000001C000EC98: lea     rax, [rsp+88h+arg_30]
 * 00000001C000ECA0: mov     [rsp+88h+var_48], r12
 * 00000001C000ECA5: mov     [rsp+88h+var_50], rax
 * 00000001C000ECAA: lea     rax, [rsp+88h+arg_28]
 * 00000001C000ECB2: mov     [rsp+88h+var_58], r12
 * 00000001C000ECB7: mov     [rsp+88h+var_60], rax
 * 00000001C000ECBC: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000ECC1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000ECC8: nop     dword ptr [rax+rax+00h]
 * 00000001C000ECCD: lea     r11, [rsp+88h+var_18]
 * 00000001C000ECD2: mov     rbx, [r11+20h]
 * 00000001C000ECD6: mov     rbp, [r11+28h]
 * 00000001C000ECDA: mov     rsi, [r11+30h]
 * 00000001C000ECDE: mov     rdi, [r11+38h]
 * 00000001C000ECE2: mov     rsp, r11
 * 00000001C000ECE5: pop     r15
 * 00000001C000ECE7: pop     r14
 * 00000001C000ECE9: pop     r12
 * 00000001C000ECEB: retn
 * 00000001C0016BA4: lea     rcx, [rdi+rdi*4]
 * 00000001C0016BA8: add     rcx, rcx
 * 00000001C0016BAB: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016BB0: jb      loc_1C000EC5E
 * 00000001C0016BB6: and     [rsp+88h+var_28], 0
 * 00000001C0016BBC: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0016BC4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016BCB: mov     r9d, ebp
 * 00000001C0016BCE: mov     r8, [rsp+88h+arg_20]
 * 00000001C0016BD6: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016BDB: mov     [rsp+88h+var_30], rbx
 * 00000001C0016BE0: mov     [rsp+88h+var_38], rdx
 * 00000001C0016BE5: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0016BED: mov     [rsp+88h+var_40], rbx
 * 00000001C0016BF2: mov     [rsp+88h+var_48], rdx
 * 00000001C0016BF7: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0016BFF: mov     [rsp+88h+var_50], r12
 * 00000001C0016C04: mov     [rsp+88h+var_58], rdx
 * 00000001C0016C09: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0016C11: mov     [rsp+88h+var_60], r12
 * 00000001C0016C16: mov     [rsp+88h+var_68], rdx
 * 00000001C0016C1B: mov     edx, 2Bh ; '+'
 * 00000001C0016C20: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016C26: nop
 * 00000001C0016C27: jmp     loc_1C000EC5E
 */
