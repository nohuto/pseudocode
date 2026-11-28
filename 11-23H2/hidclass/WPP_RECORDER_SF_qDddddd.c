/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C001CFA8
 * Callers:
 *     LogParserError @ 0x1C0039B90 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C001CFA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CFA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CFA8: mov     r11, rsp
 * 00000001C001CFAB: mov     [r11+8], rbx
 * 00000001C001CFAF: mov     [r11+10h], rdi
 * 00000001C001CFB3: mov     [r11+18h], r14
 * 00000001C001CFB7: push    rbp
 * 00000001C001CFB8: lea     rbp, [r11-1Fh]
 * 00000001C001CFBC: sub     rsp, 0A0h
 * 00000001C001CFC3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CFCA: mov     edi, 4
 * 00000001C001CFCF: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001CFD6: mov     eax, [rcx+2Ch]
 * 00000001C001CFD9: lea     r14d, [rdi+39h]
 * 00000001C001CFDD: test    dil, al
 * 00000001C001CFE0: jz      loc_1C001D068
 * 00000001C001CFE6: cmp     byte ptr [rcx+29h], 2
 * 00000001C001CFEA: jb      short loc_1C001D068
 * 00000001C001CFEC: and     qword ptr [r11-18h], 0
 * 00000001C001CFF1: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001CFF5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CFFC: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D003: mov     rcx, [rcx+18h]
 * 00000001C001D007: mov     r9d, r14d
 * 00000001C001D00A: mov     [r11-20h], rdi
 * 00000001C001D00E: mov     [r11-28h], rdx
 * 00000001C001D012: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001D016: mov     [r11-30h], rdi
 * 00000001C001D01A: mov     [r11-38h], rdx
 * 00000001C001D01E: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001D022: mov     [r11-40h], rdi
 * 00000001C001D026: mov     [r11-48h], rdx
 * 00000001C001D02A: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001D02E: mov     [r11-50h], rdi
 * 00000001C001D032: mov     [r11-58h], rdx
 * 00000001C001D036: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001D03A: mov     [r11-60h], rdi
 * 00000001C001D03E: mov     [r11-68h], rdx
 * 00000001C001D042: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001D046: mov     [r11-70h], rdi
 * 00000001C001D04A: mov     [r11-78h], rdx
 * 00000001C001D04E: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001D052: mov     qword ptr [r11-80h], 8
 * 00000001C001D05A: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001D05F: lea     edx, [rdi+27h]
 * 00000001C001D062: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D068: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001D071: lea     rax, [rbp+17h+arg_58]
 * 00000001C001D075: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001D07D: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D084: mov     [rsp+0A0h+var_18], rax
 * 00000001C001D08C: mov     edx, 2
 * 00000001C001D091: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001D099: lea     rax, [rbp+17h+arg_50]
 * 00000001C001D09D: mov     [rsp+0A0h+var_28], rax
 * 00000001C001D0A2: mov     rcx, rbx
 * 00000001C001D0A5: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001D0AA: lea     rax, [rbp+17h+arg_48]
 * 00000001C001D0AE: mov     [rsp+0A0h+var_38], rax
 * 00000001C001D0B3: lea     r8d, [rdx+1]
 * 00000001C001D0B7: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001D0BC: lea     rax, [rbp+17h+arg_40]
 * 00000001C001D0C0: mov     [rsp+0A0h+var_48], rax
 * 00000001C001D0C5: lea     rax, [rbp+17h+arg_38]
 * 00000001C001D0C9: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001D0CE: mov     [rsp+0A0h+var_58], rax
 * 00000001C001D0D3: lea     rax, [rbp+17h+arg_30]
 * 00000001C001D0D7: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001D0DC: mov     [rsp+0A0h+var_68], rax
 * 00000001C001D0E1: lea     rax, [rbp+17h+arg_28]
 * 00000001C001D0E5: mov     [rsp+0A0h+var_70], 8
 * 00000001C001D0EE: mov     [rsp+0A0h+var_78], rax
 * 00000001C001D0F3: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001D0F9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D100: nop     dword ptr [rax+rax+00h]
 * 00000001C001D105: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001D10D: mov     rbx, [r11+10h]
 * 00000001C001D111: mov     rdi, [r11+18h]
 * 00000001C001D115: mov     r14, [r11+20h]
 * 00000001C001D119: mov     rsp, r11
 * 00000001C001D11C: pop     rbp
 * 00000001C001D11D: retn
 */
