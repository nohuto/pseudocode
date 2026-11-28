/*
 * XREFs of WPP_RECORDER_SF_qSL @ 0x1C000FB8C
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x1C000F970 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSL @ 0x1C000FB8C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FB8C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FB8C: mov     rax, rsp
 * 00000001C000FB8F: mov     [rax+8], rbx
 * 00000001C000FB93: mov     [rax+10h], rbp
 * 00000001C000FB97: mov     [rax+18h], rsi
 * 00000001C000FB9B: mov     [rax+20h], rdi
 * 00000001C000FB9F: push    r13
 * 00000001C000FBA1: push    r14
 * 00000001C000FBA3: push    r15
 * 00000001C000FBA5: sub     rsp, 60h
 * 00000001C000FBA9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FBB0: lea     r13, aNull_0; "NULL"
 * 00000001C000FBB7: mov     rbx, [rsp+78h+arg_30]
 * 00000001C000FBBF: xor     r14d, r14d
 * 00000001C000FBC2: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FBC6: mov     rbp, rcx
 * 00000001C000FBC9: mov     eax, [rdx+2Ch]
 * 00000001C000FBCC: lea     r15d, [r14+4]
 * 00000001C000FBD0: lea     esi, [rdi+0Bh]
 * 00000001C000FBD3: lea     r9d, [r14+29h]
 * 00000001C000FBD7: test    r15b, al
 * 00000001C000FBDA: jz      loc_1C000FC74
 * 00000001C000FBE0: cmp     [rdx+29h], r15b
 * 00000001C000FBE4: jb      loc_1C000FC74
 * 00000001C000FBEA: test    rbx, rbx
 * 00000001C000FBED: jz      short loc_1C000FC06
 * 00000001C000FBEF: mov     rax, rdi
 * 00000001C000FBF2: inc     rax
 * 00000001C000FBF5: cmp     [rbx+rax*2], r14w
 * 00000001C000FBFA: jnz     short loc_1C000FBF2
 * 00000001C000FBFC: lea     rdx, ds:2[rax*2]
 * 00000001C000FC04: jmp     short loc_1C000FC09
 * 00000001C000FC06: mov     rdx, rsi
 * 00000001C000FC09: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FC10: lea     r8, [rsp+78h+arg_38]
 * 00000001C000FC18: mov     [rsp+78h+var_28], r14
 * 00000001C000FC1D: test    rbx, rbx
 * 00000001C000FC20: mov     [rsp+78h+var_30], r15
 * 00000001C000FC25: mov     rcx, rbx
 * 00000001C000FC28: mov     [rsp+78h+var_38], r8
 * 00000001C000FC2D: cmovz   rcx, r13
 * 00000001C000FC31: mov     [rsp+78h+var_40], rdx
 * 00000001C000FC36: lea     r8, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FC3D: mov     [rsp+78h+var_48], rcx
 * 00000001C000FC42: mov     edx, 2Bh ; '+'
 * 00000001C000FC47: lea     rcx, [rsp+78h+arg_28]
 * 00000001C000FC4F: mov     [rsp+78h+var_50], 8
 * 00000001C000FC58: mov     [rsp+78h+var_58], rcx
 * 00000001C000FC5D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FC64: mov     rcx, [rcx+18h]
 * 00000001C000FC68: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FC6E: mov     r9d, 29h ; ')'
 * 00000001C000FC74: test    rbx, rbx
 * 00000001C000FC77: jz      short loc_1C000FC8E
 * 00000001C000FC79: inc     rdi
 * 00000001C000FC7C: cmp     [rbx+rdi*2], r14w
 * 00000001C000FC81: jnz     short loc_1C000FC79
 * 00000001C000FC83: lea     rsi, ds:2[rdi*2]
 * 00000001C000FC8B: test    rbx, rbx
 * 00000001C000FC8E: mov     [rsp+78h+var_20], r14
 * 00000001C000FC93: lea     rax, [rsp+78h+arg_38]
 * 00000001C000FC9B: mov     [rsp+78h+var_28], r15
 * 00000001C000FCA0: cmovz   rbx, r13
 * 00000001C000FCA4: mov     [rsp+78h+var_30], rax
 * 00000001C000FCA9: mov     r8d, 3
 * 00000001C000FCAF: mov     [rsp+78h+var_38], rsi
 * 00000001C000FCB4: lea     rax, [rsp+78h+arg_28]
 * 00000001C000FCBC: mov     [rsp+78h+var_40], rbx
 * 00000001C000FCC1: mov     edx, r15d
 * 00000001C000FCC4: mov     [rsp+78h+var_48], 8
 * 00000001C000FCCD: mov     rcx, rbp
 * 00000001C000FCD0: mov     [rsp+78h+var_50], rax
 * 00000001C000FCD5: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C000FCDB: lea     r9, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FCE2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FCE9: nop     dword ptr [rax+rax+00h]
 * 00000001C000FCEE: lea     r11, [rsp+78h+var_18]
 * 00000001C000FCF3: mov     rbx, [r11+20h]
 * 00000001C000FCF7: mov     rbp, [r11+28h]
 * 00000001C000FCFB: mov     rsi, [r11+30h]
 * 00000001C000FCFF: mov     rdi, [r11+38h]
 * 00000001C000FD03: mov     rsp, r11
 * 00000001C000FD06: pop     r15
 * 00000001C000FD08: pop     r14
 * 00000001C000FD0A: pop     r13
 * 00000001C000FD0C: retn
 */
