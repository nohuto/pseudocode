/*
 * XREFs of WPP_RECORDER_SF_qdqqqqd @ 0x1C0010678
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqqd @ 0x1C0010678
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010678
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010678: mov     r11, rsp
 * 00000001C001067B: mov     [r11+8], rbx
 * 00000001C001067F: mov     [r11+10h], rsi
 * 00000001C0010683: mov     [r11+18h], rdi
 * 00000001C0010687: mov     [r11+20h], r14
 * 00000001C001068B: push    rbp
 * 00000001C001068C: lea     rbp, [r11-1Fh]
 * 00000001C0010690: sub     rsp, 0A0h
 * 00000001C0010697: mov     esi, 4
 * 00000001C001069C: mov     rbx, rcx
 * 00000001C001069F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00106A6: lea     edi, [rsi+4]
 * 00000001C00106A9: mov     eax, [rcx+2Ch]
 * 00000001C00106AC: lea     r14d, [rsi+31h]
 * 00000001C00106B0: test    dil, al
 * 00000001C00106B3: jz      short loc_1C0010734
 * 00000001C00106B5: cmp     byte ptr [rcx+29h], 2
 * 00000001C00106B9: jb      short loc_1C0010734
 * 00000001C00106BB: and     qword ptr [r11-18h], 0
 * 00000001C00106C0: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00106C4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00106CB: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C00106D2: mov     rcx, [rcx+18h]
 * 00000001C00106D6: mov     [r11-20h], rsi
 * 00000001C00106DA: mov     [r11-28h], rdx
 * 00000001C00106DE: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00106E2: mov     [r11-30h], rdi
 * 00000001C00106E6: mov     [r11-38h], rdx
 * 00000001C00106EA: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00106EE: mov     [r11-40h], rdi
 * 00000001C00106F2: mov     [r11-48h], rdx
 * 00000001C00106F6: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00106FA: mov     [r11-50h], rdi
 * 00000001C00106FE: mov     [r11-58h], rdx
 * 00000001C0010702: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0010706: mov     [r11-60h], rdi
 * 00000001C001070A: mov     [r11-68h], rdx
 * 00000001C001070E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0010712: mov     [r11-70h], rsi
 * 00000001C0010716: mov     [r11-78h], rdx
 * 00000001C001071A: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001071E: mov     [r11-80h], rdi
 * 00000001C0010722: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0010727: lea     edx, [rsi+27h]
 * 00000001C001072A: movzx   r9d, r14w
 * 00000001C001072E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010734: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001073D: lea     rax, [rbp+17h+arg_58]
 * 00000001C0010741: mov     [rsp+0A0h+var_10], rsi
 * 00000001C0010749: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0010750: mov     [rsp+0A0h+var_18], rax
 * 00000001C0010758: mov     r8d, esi
 * 00000001C001075B: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0010763: lea     rax, [rbp+17h+arg_50]
 * 00000001C0010767: mov     [rsp+0A0h+var_28], rax
 * 00000001C001076C: mov     edx, 2
 * 00000001C0010771: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0010776: lea     rax, [rbp+17h+arg_48]
 * 00000001C001077A: mov     [rsp+0A0h+var_38], rax
 * 00000001C001077F: mov     rcx, rbx
 * 00000001C0010782: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0010787: lea     rax, [rbp+17h+arg_40]
 * 00000001C001078B: mov     [rsp+0A0h+var_48], rax
 * 00000001C0010790: lea     rax, [rbp+17h+arg_38]
 * 00000001C0010794: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0010799: mov     [rsp+0A0h+var_58], rax
 * 00000001C001079E: lea     rax, [rbp+17h+arg_30]
 * 00000001C00107A2: mov     [rsp+0A0h+var_60], rsi
 * 00000001C00107A7: mov     [rsp+0A0h+var_68], rax
 * 00000001C00107AC: lea     rax, [rbp+17h+arg_28]
 * 00000001C00107B0: mov     [rsp+0A0h+var_70], rdi
 * 00000001C00107B5: mov     [rsp+0A0h+var_78], rax
 * 00000001C00107BA: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00107C0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00107C7: nop     dword ptr [rax+rax+00h]
 * 00000001C00107CC: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00107D4: mov     rbx, [r11+10h]
 * 00000001C00107D8: mov     rsi, [r11+18h]
 * 00000001C00107DC: mov     rdi, [r11+20h]
 * 00000001C00107E0: mov     r14, [r11+28h]
 * 00000001C00107E4: mov     rsp, r11
 * 00000001C00107E7: pop     rbp
 * 00000001C00107E8: retn
 */
