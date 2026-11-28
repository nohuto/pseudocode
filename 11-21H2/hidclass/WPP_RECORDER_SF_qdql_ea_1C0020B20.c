/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0020B20
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020360 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0020B20
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020B20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020B20: mov     r11, rsp
 * 00000001C0020B23: mov     [r11+8], rbx
 * 00000001C0020B27: mov     [r11+10h], rbp
 * 00000001C0020B2B: mov     [r11+18h], rsi
 * 00000001C0020B2F: push    rdi
 * 00000001C0020B30: sub     rsp, 70h
 * 00000001C0020B34: mov     ebp, 39h ; '9'
 * 00000001C0020B39: mov     rbx, rcx
 * 00000001C0020B3C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020B43: lea     edi, [rbp-31h]
 * 00000001C0020B46: mov     eax, [rcx+2Ch]
 * 00000001C0020B49: lea     esi, [rbp-35h]
 * 00000001C0020B4C: test    dil, al
 * 00000001C0020B4F: jz      short loc_1C0020BAB
 * 00000001C0020B51: cmp     byte ptr [rcx+29h], 2
 * 00000001C0020B55: jb      short loc_1C0020BAB
 * 00000001C0020B57: and     qword ptr [r11-18h], 0
 * 00000001C0020B5C: lea     rdx, [r11+48h]
 * 00000001C0020B60: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020B67: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0020B6E: mov     rcx, [rcx+18h]
 * 00000001C0020B72: mov     [r11-20h], rsi
 * 00000001C0020B76: mov     [r11-28h], rdx
 * 00000001C0020B7A: lea     rdx, [r11+40h]
 * 00000001C0020B7E: mov     [r11-30h], rdi
 * 00000001C0020B82: mov     [r11-38h], rdx
 * 00000001C0020B86: lea     rdx, [r11+38h]
 * 00000001C0020B8A: mov     [r11-40h], rsi
 * 00000001C0020B8E: mov     [r11-48h], rdx
 * 00000001C0020B92: lea     rdx, [r11+30h]
 * 00000001C0020B96: mov     [r11-50h], rdi
 * 00000001C0020B9A: mov     [r11-58h], rdx
 * 00000001C0020B9E: lea     edx, [rbp-0Eh]
 * 00000001C0020BA1: movzx   r9d, bp
 * 00000001C0020BA5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020BAB: and     [rsp+78h+var_10], 0
 * 00000001C0020BB1: lea     rax, [rsp+78h+arg_40]
 * 00000001C0020BB9: mov     [rsp+78h+var_18], rsi
 * 00000001C0020BBE: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0020BC5: mov     [rsp+78h+var_20], rax
 * 00000001C0020BCA: mov     r8d, esi
 * 00000001C0020BCD: mov     [rsp+78h+var_28], rdi
 * 00000001C0020BD2: lea     rax, [rsp+78h+arg_38]
 * 00000001C0020BDA: mov     [rsp+78h+var_30], rax
 * 00000001C0020BDF: mov     edx, 2
 * 00000001C0020BE4: mov     [rsp+78h+var_38], rsi
 * 00000001C0020BE9: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020BF1: mov     [rsp+78h+var_40], rax
 * 00000001C0020BF6: mov     rcx, rbx
 * 00000001C0020BF9: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020C01: mov     [rsp+78h+var_48], rdi
 * 00000001C0020C06: mov     [rsp+78h+var_50], rax
 * 00000001C0020C0B: mov     [rsp+78h+var_58], bp
 * 00000001C0020C10: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020C17: nop     dword ptr [rax+rax+00h]
 * 00000001C0020C1C: lea     r11, [rsp+78h+var_8]
 * 00000001C0020C21: mov     rbx, [r11+10h]
 * 00000001C0020C25: mov     rbp, [r11+18h]
 * 00000001C0020C29: mov     rsi, [r11+20h]
 * 00000001C0020C2D: mov     rsp, r11
 * 00000001C0020C30: pop     rdi
 * 00000001C0020C31: retn
 */
