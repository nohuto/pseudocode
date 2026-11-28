/*
 * XREFs of WPP_RECORDER_SF_qdqLDqd @ 0x1C001276C
 * Callers:
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLDqd @ 0x1C001276C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001276C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001276C: mov     r11, rsp
 * 00000001C001276F: mov     [r11+8], rbx
 * 00000001C0012773: mov     [r11+10h], rsi
 * 00000001C0012777: mov     [r11+18h], rdi
 * 00000001C001277B: mov     [r11+20h], r14
 * 00000001C001277F: push    rbp
 * 00000001C0012780: lea     rbp, [r11-1Fh]
 * 00000001C0012784: sub     rsp, 0A0h
 * 00000001C001278B: mov     edi, 4
 * 00000001C0012790: mov     rbx, rcx
 * 00000001C0012793: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001279A: lea     esi, [rdi+4]
 * 00000001C001279D: mov     eax, [rcx+2Ch]
 * 00000001C00127A0: lea     r14d, [rdi+19h]
 * 00000001C00127A4: test    al, al
 * 00000001C00127A6: jns     short loc_1C0012826
 * 00000001C00127A8: cmp     byte ptr [rcx+29h], 3
 * 00000001C00127AC: jb      short loc_1C0012826
 * 00000001C00127AE: and     qword ptr [r11-18h], 0
 * 00000001C00127B3: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00127B7: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00127BE: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00127C5: mov     rcx, [rcx+18h]
 * 00000001C00127C9: mov     r9d, r14d
 * 00000001C00127CC: mov     [r11-20h], rdi
 * 00000001C00127D0: mov     [r11-28h], rdx
 * 00000001C00127D4: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00127D8: mov     [r11-30h], rsi
 * 00000001C00127DC: mov     [r11-38h], rdx
 * 00000001C00127E0: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00127E4: mov     [r11-40h], rdi
 * 00000001C00127E8: mov     [r11-48h], rdx
 * 00000001C00127EC: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00127F0: mov     [r11-50h], rdi
 * 00000001C00127F4: mov     [r11-58h], rdx
 * 00000001C00127F8: lea     rdx, [rbp+17h+arg_38]
 * 00000001C00127FC: mov     [r11-60h], rsi
 * 00000001C0012800: mov     [r11-68h], rdx
 * 00000001C0012804: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0012808: mov     [r11-70h], rdi
 * 00000001C001280C: mov     [r11-78h], rdx
 * 00000001C0012810: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0012814: mov     [r11-80h], rsi
 * 00000001C0012818: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001281D: lea     edx, [rdi+27h]
 * 00000001C0012820: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012826: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001282F: lea     rax, [rbp+17h+arg_58]
 * 00000001C0012833: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001283B: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C0012842: mov     [rsp+0A0h+var_18], rax
 * 00000001C001284A: mov     r8d, esi
 * 00000001C001284D: mov     [rsp+0A0h+var_20], rsi
 * 00000001C0012855: lea     rax, [rbp+17h+arg_50]
 * 00000001C0012859: mov     [rsp+0A0h+var_28], rax
 * 00000001C001285E: mov     edx, 3
 * 00000001C0012863: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0012868: lea     rax, [rbp+17h+arg_48]
 * 00000001C001286C: mov     [rsp+0A0h+var_38], rax
 * 00000001C0012871: mov     rcx, rbx
 * 00000001C0012874: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0012879: lea     rax, [rbp+17h+arg_40]
 * 00000001C001287D: mov     [rsp+0A0h+var_48], rax
 * 00000001C0012882: lea     rax, [rbp+17h+arg_38]
 * 00000001C0012886: mov     [rsp+0A0h+var_50], rsi
 * 00000001C001288B: mov     [rsp+0A0h+var_58], rax
 * 00000001C0012890: lea     rax, [rbp+17h+arg_30]
 * 00000001C0012894: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0012899: mov     [rsp+0A0h+var_68], rax
 * 00000001C001289E: lea     rax, [rbp+17h+arg_28]
 * 00000001C00128A2: mov     [rsp+0A0h+var_70], rsi
 * 00000001C00128A7: mov     [rsp+0A0h+var_78], rax
 * 00000001C00128AC: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00128B2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00128B9: nop     dword ptr [rax+rax+00h]
 * 00000001C00128BE: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00128C6: mov     rbx, [r11+10h]
 * 00000001C00128CA: mov     rsi, [r11+18h]
 * 00000001C00128CE: mov     rdi, [r11+20h]
 * 00000001C00128D2: mov     r14, [r11+28h]
 * 00000001C00128D6: mov     rsp, r11
 * 00000001C00128D9: pop     rbp
 * 00000001C00128DA: retn
 */
