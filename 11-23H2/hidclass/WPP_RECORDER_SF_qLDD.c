/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C00210D8
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C00210D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00210D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00210D8: mov     r11, rsp
 * 00000001C00210DB: mov     [r11+8], rbx
 * 00000001C00210DF: mov     [r11+10h], rsi
 * 00000001C00210E3: push    rdi
 * 00000001C00210E4: sub     rsp, 70h
 * 00000001C00210E8: mov     rdi, rcx
 * 00000001C00210EB: movzx   ebx, r9w
 * 00000001C00210EF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00210F6: mov     esi, 4
 * 00000001C00210FB: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0021102: jz      short loc_1C0021161
 * 00000001C0021104: cmp     byte ptr [rcx+29h], 5
 * 00000001C0021108: jb      short loc_1C0021161
 * 00000001C002110A: and     qword ptr [r11-18h], 0
 * 00000001C002110F: lea     rdx, [r11+48h]
 * 00000001C0021113: mov     rax, cs:pfnWppTraceMessage
 * 00000001C002111A: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0021121: mov     rcx, [rcx+18h]
 * 00000001C0021125: mov     r9d, ebx
 * 00000001C0021128: mov     [r11-20h], rsi
 * 00000001C002112C: mov     [r11-28h], rdx
 * 00000001C0021130: lea     rdx, [r11+40h]
 * 00000001C0021134: mov     [r11-30h], rsi
 * 00000001C0021138: mov     [r11-38h], rdx
 * 00000001C002113C: lea     rdx, [r11+38h]
 * 00000001C0021140: mov     [r11-40h], rsi
 * 00000001C0021144: mov     [r11-48h], rdx
 * 00000001C0021148: lea     rdx, [r11+30h]
 * 00000001C002114C: mov     qword ptr [r11-50h], 8
 * 00000001C0021154: mov     [r11-58h], rdx
 * 00000001C0021158: lea     edx, [rsi+27h]
 * 00000001C002115B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0021161: and     [rsp+78h+var_10], 0
 * 00000001C0021167: lea     rax, [rsp+78h+arg_40]
 * 00000001C002116F: mov     [rsp+78h+var_18], rsi
 * 00000001C0021174: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C002117B: mov     [rsp+78h+var_20], rax
 * 00000001C0021180: mov     edx, 5
 * 00000001C0021185: mov     [rsp+78h+var_28], rsi
 * 00000001C002118A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0021192: mov     [rsp+78h+var_30], rax
 * 00000001C0021197: mov     rcx, rdi
 * 00000001C002119A: mov     [rsp+78h+var_38], rsi
 * 00000001C002119F: lea     rax, [rsp+78h+arg_30]
 * 00000001C00211A7: mov     [rsp+78h+var_40], rax
 * 00000001C00211AC: lea     r8d, [rdx+4]
 * 00000001C00211B0: lea     rax, [rsp+78h+arg_28]
 * 00000001C00211B8: mov     [rsp+78h+var_48], 8
 * 00000001C00211C1: mov     [rsp+78h+var_50], rax
 * 00000001C00211C6: mov     [rsp+78h+var_58], bx
 * 00000001C00211CB: call    cs:__imp_WppAutoLogTrace
 * 00000001C00211D2: nop     dword ptr [rax+rax+00h]
 * 00000001C00211D7: lea     r11, [rsp+78h+var_8]
 * 00000001C00211DC: mov     rbx, [r11+10h]
 * 00000001C00211E0: mov     rsi, [r11+18h]
 * 00000001C00211E4: mov     rsp, r11
 * 00000001C00211E7: pop     rdi
 * 00000001C00211E8: retn
 */
