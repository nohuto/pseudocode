/*
 * XREFs of WPP_RECORDER_SF_qSLd @ 0x1C000FD44
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x1C000F9A0 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSLd @ 0x1C000FD44
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FD44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FD44: mov     rax, rsp
 * 00000001C000FD47: mov     [rax+8], rbx
 * 00000001C000FD4B: mov     [rax+10h], rbp
 * 00000001C000FD4F: mov     [rax+18h], rsi
 * 00000001C000FD53: mov     [rax+20h], rdi
 * 00000001C000FD57: push    r12
 * 00000001C000FD59: push    r14
 * 00000001C000FD5B: push    r15
 * 00000001C000FD5D: sub     rsp, 70h
 * 00000001C000FD61: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FD68: lea     r8, aNull_0; "NULL"
 * 00000001C000FD6F: mov     rbx, [rsp+88h+arg_30]
 * 00000001C000FD77: xor     r15d, r15d
 * 00000001C000FD7A: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FD7E: movzx   ebp, r9w
 * 00000001C000FD82: mov     r14, rcx
 * 00000001C000FD85: mov     eax, [rdx+2Ch]
 * 00000001C000FD88: lea     r12d, [r15+4]
 * 00000001C000FD8C: lea     esi, [rdi+0Bh]
 * 00000001C000FD8F: test    r12b, al
 * 00000001C000FD92: jz      loc_1C000FE42
 * 00000001C000FD98: cmp     byte ptr [rdx+29h], 2
 * 00000001C000FD9C: jb      loc_1C000FE42
 * 00000001C000FDA2: test    rbx, rbx
 * 00000001C000FDA5: jz      short loc_1C000FDBE
 * 00000001C000FDA7: mov     rax, rdi
 * 00000001C000FDAA: inc     rax
 * 00000001C000FDAD: cmp     [rbx+rax*2], r15w
 * 00000001C000FDB2: jnz     short loc_1C000FDAA
 * 00000001C000FDB4: lea     rdx, ds:2[rax*2]
 * 00000001C000FDBC: jmp     short loc_1C000FDC1
 * 00000001C000FDBE: mov     rdx, rsi
 * 00000001C000FDC1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FDC8: test    rbx, rbx
 * 00000001C000FDCB: mov     [rsp+88h+var_28], r15
 * 00000001C000FDD0: mov     rcx, rbx
 * 00000001C000FDD3: cmovz   rcx, r8
 * 00000001C000FDD7: mov     [rsp+88h+var_30], r12
 * 00000001C000FDDC: lea     r8, [rsp+88h+arg_40]
 * 00000001C000FDE4: mov     r9d, ebp
 * 00000001C000FDE7: mov     [rsp+88h+var_38], r8
 * 00000001C000FDEC: lea     r8, [rsp+88h+arg_38]
 * 00000001C000FDF4: mov     [rsp+88h+var_40], r12
 * 00000001C000FDF9: mov     [rsp+88h+var_48], r8
 * 00000001C000FDFE: lea     r8, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FE05: mov     [rsp+88h+var_50], rdx
 * 00000001C000FE0A: mov     edx, 2Bh ; '+'
 * 00000001C000FE0F: mov     [rsp+88h+var_58], rcx
 * 00000001C000FE14: lea     rcx, [rsp+88h+arg_28]
 * 00000001C000FE1C: mov     [rsp+88h+var_60], 8
 * 00000001C000FE25: mov     [rsp+88h+var_68], rcx
 * 00000001C000FE2A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FE31: mov     rcx, [rcx+18h]
 * 00000001C000FE35: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FE3B: lea     r8, aNull_0; "NULL"
 * 00000001C000FE42: test    rbx, rbx
 * 00000001C000FE45: jz      short loc_1C000FE5C
 * 00000001C000FE47: inc     rdi
 * 00000001C000FE4A: cmp     [rbx+rdi*2], r15w
 * 00000001C000FE4F: jnz     short loc_1C000FE47
 * 00000001C000FE51: lea     rsi, ds:2[rdi*2]
 * 00000001C000FE59: test    rbx, rbx
 * 00000001C000FE5C: mov     [rsp+88h+var_20], r15
 * 00000001C000FE61: lea     rax, [rsp+88h+arg_40]
 * 00000001C000FE69: mov     [rsp+88h+var_28], r12
 * 00000001C000FE6E: lea     r9, WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids
 * 00000001C000FE75: mov     [rsp+88h+var_30], rax
 * 00000001C000FE7A: cmovz   rbx, r8
 * 00000001C000FE7E: mov     [rsp+88h+var_38], r12
 * 00000001C000FE83: lea     rax, [rsp+88h+arg_38]
 * 00000001C000FE8B: mov     [rsp+88h+var_40], rax
 * 00000001C000FE90: mov     edx, 2
 * 00000001C000FE95: mov     [rsp+88h+var_48], rsi
 * 00000001C000FE9A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000FEA2: mov     [rsp+88h+var_50], rbx
 * 00000001C000FEA7: mov     rcx, r14
 * 00000001C000FEAA: mov     [rsp+88h+var_58], 8
 * 00000001C000FEB3: mov     [rsp+88h+var_60], rax
 * 00000001C000FEB8: lea     r8d, [rdx+1]
 * 00000001C000FEBC: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000FEC1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FEC8: nop     dword ptr [rax+rax+00h]
 * 00000001C000FECD: lea     r11, [rsp+88h+var_18]
 * 00000001C000FED2: mov     rbx, [r11+20h]
 * 00000001C000FED6: mov     rbp, [r11+28h]
 * 00000001C000FEDA: mov     rsi, [r11+30h]
 * 00000001C000FEDE: mov     rdi, [r11+38h]
 * 00000001C000FEE2: mov     rsp, r11
 * 00000001C000FEE5: pop     r15
 * 00000001C000FEE7: pop     r14
 * 00000001C000FEE9: pop     r12
 * 00000001C000FEEB: retn
 */
