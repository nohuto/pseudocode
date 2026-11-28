/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C0019794
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00182FC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLd @ 0x1C0019794
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019794
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019794: mov     r11, rsp
 * 00000001C0019797: mov     [r11+8], rbx
 * 00000001C001979B: mov     [r11+10h], rbp
 * 00000001C001979F: mov     [r11+18h], rsi
 * 00000001C00197A3: push    rdi
 * 00000001C00197A4: sub     rsp, 80h
 * 00000001C00197AB: mov     edi, 4
 * 00000001C00197B0: mov     [rsp+88h+var_18], 0C00000EFh
 * 00000001C00197B8: mov     rbx, rcx
 * 00000001C00197BB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00197C2: lea     esi, [rdi+4]
 * 00000001C00197C5: mov     eax, [rcx+2Ch]
 * 00000001C00197C8: lea     ebp, [rdi+42h]
 * 00000001C00197CB: test    sil, al
 * 00000001C00197CE: jz      short loc_1C001982A
 * 00000001C00197D0: cmp     [rcx+29h], dil
 * 00000001C00197D4: jb      short loc_1C001982A
 * 00000001C00197D6: and     qword ptr [r11-28h], 0
 * 00000001C00197DB: lea     rdx, [r11-18h]
 * 00000001C00197DF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00197E6: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C00197ED: mov     rcx, [rcx+18h]
 * 00000001C00197F1: mov     [r11-30h], rdi
 * 00000001C00197F5: mov     [r11-38h], rdx
 * 00000001C00197F9: lea     rdx, [r11+40h]
 * 00000001C00197FD: mov     [r11-40h], rdi
 * 00000001C0019801: mov     [r11-48h], rdx
 * 00000001C0019805: lea     rdx, [r11+38h]
 * 00000001C0019809: mov     [r11-50h], rsi
 * 00000001C001980D: mov     [r11-58h], rdx
 * 00000001C0019811: lea     rdx, [r11+30h]
 * 00000001C0019815: mov     [r11-60h], rsi
 * 00000001C0019819: mov     [r11-68h], rdx
 * 00000001C001981D: lea     edx, [rdi+27h]
 * 00000001C0019820: movzx   r9d, bp
 * 00000001C0019824: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001982A: and     [rsp+88h+var_20], 0
 * 00000001C0019830: lea     rax, [rsp+88h+var_18]
 * 00000001C0019835: mov     [rsp+88h+var_28], rdi
 * 00000001C001983A: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0019841: mov     [rsp+88h+var_30], rax
 * 00000001C0019846: mov     r8d, edi
 * 00000001C0019849: mov     [rsp+88h+var_38], rdi
 * 00000001C001984E: lea     rax, [rsp+88h+arg_38]
 * 00000001C0019856: mov     [rsp+88h+var_40], rax
 * 00000001C001985B: mov     edx, edi
 * 00000001C001985D: mov     [rsp+88h+var_48], rsi
 * 00000001C0019862: lea     rax, [rsp+88h+arg_30]
 * 00000001C001986A: mov     [rsp+88h+var_50], rax
 * 00000001C001986F: mov     rcx, rbx
 * 00000001C0019872: lea     rax, [rsp+88h+arg_28]
 * 00000001C001987A: mov     [rsp+88h+var_58], rsi
 * 00000001C001987F: mov     [rsp+88h+var_60], rax
 * 00000001C0019884: mov     [rsp+88h+var_68], bp
 * 00000001C0019889: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019890: nop     dword ptr [rax+rax+00h]
 * 00000001C0019895: lea     r11, [rsp+88h+var_8]
 * 00000001C001989D: mov     rbx, [r11+10h]
 * 00000001C00198A1: mov     rbp, [r11+18h]
 * 00000001C00198A5: mov     rsi, [r11+20h]
 * 00000001C00198A9: mov     rsp, r11
 * 00000001C00198AC: pop     rdi
 * 00000001C00198AD: retn
 */
