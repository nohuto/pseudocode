/*
 * XREFs of WPP_RECORDER_SF_qdiDd @ 0x1C001D2A0
 * Callers:
 *     GetHIDRawReportDescriptor @ 0x1C0035870 (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdiDd @ 0x1C001D2A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D2A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D2A0: mov     r11, rsp
 * 00000001C001D2A3: mov     [r11+8], rbx
 * 00000001C001D2A7: mov     [r11+10h], rbp
 * 00000001C001D2AB: mov     [r11+18h], rsi
 * 00000001C001D2AF: push    rdi
 * 00000001C001D2B0: sub     rsp, 90h
 * 00000001C001D2B7: mov     ebp, 0Ah
 * 00000001C001D2BC: mov     dword ptr [r11-18h], 0C000009Ch
 * 00000001C001D2C4: mov     rbx, rcx
 * 00000001C001D2C7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D2CE: lea     edi, [rbp-6]
 * 00000001C001D2D1: mov     eax, [rcx+2Ch]
 * 00000001C001D2D4: lea     esi, [rbp-2]
 * 00000001C001D2D7: test    al, 2
 * 00000001C001D2D9: jz      short loc_1C001D340
 * 00000001C001D2DB: cmp     byte ptr [rcx+29h], 3
 * 00000001C001D2DF: jb      short loc_1C001D340
 * 00000001C001D2E1: and     qword ptr [r11-28h], 0
 * 00000001C001D2E6: lea     rdx, [r11-18h]
 * 00000001C001D2EA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D2F1: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D2F8: mov     rcx, [rcx+18h]
 * 00000001C001D2FC: mov     r9d, ebp
 * 00000001C001D2FF: mov     [r11-30h], rdi
 * 00000001C001D303: mov     [r11-38h], rdx
 * 00000001C001D307: lea     rdx, [r11+48h]
 * 00000001C001D30B: mov     [r11-40h], rdi
 * 00000001C001D30F: mov     [r11-48h], rdx
 * 00000001C001D313: lea     rdx, [r11+40h]
 * 00000001C001D317: mov     [r11-50h], rsi
 * 00000001C001D31B: mov     [r11-58h], rdx
 * 00000001C001D31F: lea     rdx, [r11+38h]
 * 00000001C001D323: mov     [r11-60h], rdi
 * 00000001C001D327: mov     [r11-68h], rdx
 * 00000001C001D32B: lea     rdx, [r11+30h]
 * 00000001C001D32F: mov     [r11-70h], rsi
 * 00000001C001D333: mov     [r11-78h], rdx
 * 00000001C001D337: lea     edx, [rbp+21h]
 * 00000001C001D33A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D340: and     [rsp+98h+var_20], 0
 * 00000001C001D346: lea     rax, [rsp+98h+var_18]
 * 00000001C001D34E: mov     [rsp+98h+var_28], rdi
 * 00000001C001D353: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D35A: mov     [rsp+98h+var_30], rax
 * 00000001C001D35F: mov     edx, 3
 * 00000001C001D364: mov     [rsp+98h+var_38], rdi
 * 00000001C001D369: lea     rax, [rsp+98h+arg_40]
 * 00000001C001D371: mov     [rsp+98h+var_40], rax
 * 00000001C001D376: mov     rcx, rbx
 * 00000001C001D379: mov     [rsp+98h+var_48], rsi
 * 00000001C001D37E: lea     rax, [rsp+98h+arg_38]
 * 00000001C001D386: mov     [rsp+98h+var_50], rax
 * 00000001C001D38B: lea     r8d, [rdx-1]
 * 00000001C001D38F: mov     [rsp+98h+var_58], rdi
 * 00000001C001D394: lea     rax, [rsp+98h+arg_30]
 * 00000001C001D39C: mov     [rsp+98h+var_60], rax
 * 00000001C001D3A1: lea     rax, [rsp+98h+arg_28]
 * 00000001C001D3A9: mov     [rsp+98h+var_68], rsi
 * 00000001C001D3AE: mov     [rsp+98h+var_70], rax
 * 00000001C001D3B3: mov     [rsp+98h+var_78], bp
 * 00000001C001D3B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D3BF: nop     dword ptr [rax+rax+00h]
 * 00000001C001D3C4: lea     r11, [rsp+98h+var_8]
 * 00000001C001D3CC: mov     rbx, [r11+10h]
 * 00000001C001D3D0: mov     rbp, [r11+18h]
 * 00000001C001D3D4: mov     rsi, [r11+20h]
 * 00000001C001D3D8: mov     rsp, r11
 * 00000001C001D3DB: pop     rdi
 * 00000001C001D3DC: retn
 */
