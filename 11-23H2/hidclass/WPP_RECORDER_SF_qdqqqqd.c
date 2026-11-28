/*
 * XREFs of WPP_RECORDER_SF_qdqqqqd @ 0x1C0010640
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqqd @ 0x1C0010640
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010640
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010640: mov     r11, rsp
 * 00000001C0010643: mov     [r11+8], rbx
 * 00000001C0010647: mov     [r11+10h], rsi
 * 00000001C001064B: mov     [r11+18h], rdi
 * 00000001C001064F: mov     [r11+20h], r14
 * 00000001C0010653: push    rbp
 * 00000001C0010654: lea     rbp, [r11-1Fh]
 * 00000001C0010658: sub     rsp, 0A0h
 * 00000001C001065F: mov     esi, 4
 * 00000001C0010664: mov     rbx, rcx
 * 00000001C0010667: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001066E: lea     edi, [rsi+4]
 * 00000001C0010671: mov     eax, [rcx+2Ch]
 * 00000001C0010674: lea     r14d, [rsi+31h]
 * 00000001C0010678: test    dil, al
 * 00000001C001067B: jz      short loc_1C00106FB
 * 00000001C001067D: cmp     byte ptr [rcx+29h], 2
 * 00000001C0010681: jb      short loc_1C00106FB
 * 00000001C0010683: and     qword ptr [r11-18h], 0
 * 00000001C0010688: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001068C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010693: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001069A: mov     rcx, [rcx+18h]
 * 00000001C001069E: mov     r9d, r14d
 * 00000001C00106A1: mov     [r11-20h], rsi
 * 00000001C00106A5: mov     [r11-28h], rdx
 * 00000001C00106A9: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00106AD: mov     [r11-30h], rdi
 * 00000001C00106B1: mov     [r11-38h], rdx
 * 00000001C00106B5: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00106B9: mov     [r11-40h], rdi
 * 00000001C00106BD: mov     [r11-48h], rdx
 * 00000001C00106C1: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00106C5: mov     [r11-50h], rdi
 * 00000001C00106C9: mov     [r11-58h], rdx
 * 00000001C00106CD: lea     rdx, [rbp+17h+arg_38]
 * 00000001C00106D1: mov     [r11-60h], rdi
 * 00000001C00106D5: mov     [r11-68h], rdx
 * 00000001C00106D9: lea     rdx, [rbp+17h+arg_30]
 * 00000001C00106DD: mov     [r11-70h], rsi
 * 00000001C00106E1: mov     [r11-78h], rdx
 * 00000001C00106E5: lea     rdx, [rbp+17h+arg_28]
 * 00000001C00106E9: mov     [r11-80h], rdi
 * 00000001C00106ED: mov     [rsp+0A0h+var_80], rdx
 * 00000001C00106F2: lea     edx, [rsi+27h]
 * 00000001C00106F5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00106FB: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0010704: lea     rax, [rbp+17h+arg_58]
 * 00000001C0010708: mov     [rsp+0A0h+var_10], rsi
 * 00000001C0010710: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0010717: mov     [rsp+0A0h+var_18], rax
 * 00000001C001071F: mov     r8d, esi
 * 00000001C0010722: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001072A: lea     rax, [rbp+17h+arg_50]
 * 00000001C001072E: mov     [rsp+0A0h+var_28], rax
 * 00000001C0010733: mov     edx, 2
 * 00000001C0010738: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001073D: lea     rax, [rbp+17h+arg_48]
 * 00000001C0010741: mov     [rsp+0A0h+var_38], rax
 * 00000001C0010746: mov     rcx, rbx
 * 00000001C0010749: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001074E: lea     rax, [rbp+17h+arg_40]
 * 00000001C0010752: mov     [rsp+0A0h+var_48], rax
 * 00000001C0010757: lea     rax, [rbp+17h+arg_38]
 * 00000001C001075B: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0010760: mov     [rsp+0A0h+var_58], rax
 * 00000001C0010765: lea     rax, [rbp+17h+arg_30]
 * 00000001C0010769: mov     [rsp+0A0h+var_60], rsi
 * 00000001C001076E: mov     [rsp+0A0h+var_68], rax
 * 00000001C0010773: lea     rax, [rbp+17h+arg_28]
 * 00000001C0010777: mov     [rsp+0A0h+var_70], rdi
 * 00000001C001077C: mov     [rsp+0A0h+var_78], rax
 * 00000001C0010781: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0010787: call    cs:__imp_WppAutoLogTrace
 * 00000001C001078E: nop     dword ptr [rax+rax+00h]
 * 00000001C0010793: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001079B: mov     rbx, [r11+10h]
 * 00000001C001079F: mov     rsi, [r11+18h]
 * 00000001C00107A3: mov     rdi, [r11+20h]
 * 00000001C00107A7: mov     r14, [r11+28h]
 * 00000001C00107AB: mov     rsp, r11
 * 00000001C00107AE: pop     rbp
 * 00000001C00107AF: retn
 */
