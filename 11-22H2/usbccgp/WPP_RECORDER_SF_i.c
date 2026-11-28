/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0009C58
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0009C58
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009C58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009C58: mov     [rsp+arg_0], rbx
 * 00000001C0009C5D: mov     [rsp+arg_8], rbp
 * 00000001C0009C62: mov     [rsp+arg_10], rsi
 * 00000001C0009C67: push    rdi
 * 00000001C0009C68: sub     rsp, 40h
 * 00000001C0009C6C: mov     esi, r8d
 * 00000001C0009C6F: mov     rbp, rcx
 * 00000001C0009C72: mov     ebx, r8d
 * 00000001C0009C75: shr     rbx, 10h
 * 00000001C0009C79: movzx   edi, r9w
 * 00000001C0009C7D: lea     r11d, [rsi-1]
 * 00000001C0009C81: mov     edx, r11d
 * 00000001C0009C84: and     r11d, 1Fh
 * 00000001C0009C88: shr     rdx, 5
 * 00000001C0009C8C: lea     rax, [rbx+rbx*4]
 * 00000001C0009C90: and     edx, 7FFh
 * 00000001C0009C96: lea     r10, [rdx+rax*4]
 * 00000001C0009C9A: mov     edx, r11d
 * 00000001C0009C9D: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0009CA4: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0009CA9: bt      eax, edx
 * 00000001C0009CAC: jb      loc_1C0010D94
 * 00000001C0009CB2: and     [rsp+48h+var_10], 0
 * 00000001C0009CB8: lea     rax, [rsp+48h+arg_28]
 * 00000001C0009CBD: mov     [rsp+48h+var_18], 8
 * 00000001C0009CC6: lea     r9, WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids
 * 00000001C0009CCD: mov     [rsp+48h+var_20], rax
 * 00000001C0009CD2: mov     r8d, esi
 * 00000001C0009CD5: mov     edx, 2
 * 00000001C0009CDA: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0009CDF: mov     rcx, rbp
 * 00000001C0009CE2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009CE9: nop     dword ptr [rax+rax+00h]
 * 00000001C0009CEE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0009CF3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0009CF8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0009CFD: add     rsp, 40h
 * 00000001C0009D01: pop     rdi
 * 00000001C0009D02: retn
 * 00000001C0010D94: lea     rcx, [rbx+rbx*4]
 * 00000001C0010D98: add     rcx, rcx
 * 00000001C0010D9B: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C0010DA1: jb      loc_1C0009CB2
 * 00000001C0010DA7: and     [rsp+48h+var_18], 0
 * 00000001C0010DAD: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010DB2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010DB9: lea     r8, WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids
 * 00000001C0010DC0: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0010DC5: mov     r9d, edi
 * 00000001C0010DC8: mov     [rsp+48h+var_20], 8
 * 00000001C0010DD1: mov     [rsp+48h+var_28], rdx
 * 00000001C0010DD6: mov     edx, 2Bh ; '+'
 * 00000001C0010DDB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010DE1: nop
 * 00000001C0010DE2: jmp     loc_1C0009CB2
 */
