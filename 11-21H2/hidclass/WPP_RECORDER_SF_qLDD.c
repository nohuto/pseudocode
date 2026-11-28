/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C0020930
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008000 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C0020930
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020930
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020930: mov     r11, rsp
 * 00000001C0020933: mov     [r11+8], rbx
 * 00000001C0020937: mov     [r11+10h], rsi
 * 00000001C002093B: push    rdi
 * 00000001C002093C: sub     rsp, 70h
 * 00000001C0020940: mov     rdi, rcx
 * 00000001C0020943: movzx   ebx, r9w
 * 00000001C0020947: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002094E: mov     esi, 4
 * 00000001C0020953: test    dword ptr [rcx+2Ch], 100h
 * 00000001C002095A: jz      short loc_1C00209B9
 * 00000001C002095C: cmp     byte ptr [rcx+29h], 5
 * 00000001C0020960: jb      short loc_1C00209B9
 * 00000001C0020962: and     qword ptr [r11-18h], 0
 * 00000001C0020967: lea     rdx, [r11+48h]
 * 00000001C002096B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020972: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0020979: mov     rcx, [rcx+18h]
 * 00000001C002097D: mov     r9d, ebx
 * 00000001C0020980: mov     [r11-20h], rsi
 * 00000001C0020984: mov     [r11-28h], rdx
 * 00000001C0020988: lea     rdx, [r11+40h]
 * 00000001C002098C: mov     [r11-30h], rsi
 * 00000001C0020990: mov     [r11-38h], rdx
 * 00000001C0020994: lea     rdx, [r11+38h]
 * 00000001C0020998: mov     [r11-40h], rsi
 * 00000001C002099C: mov     [r11-48h], rdx
 * 00000001C00209A0: lea     rdx, [r11+30h]
 * 00000001C00209A4: mov     qword ptr [r11-50h], 8
 * 00000001C00209AC: mov     [r11-58h], rdx
 * 00000001C00209B0: lea     edx, [rsi+27h]
 * 00000001C00209B3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00209B9: and     [rsp+78h+var_10], 0
 * 00000001C00209BF: lea     rax, [rsp+78h+arg_40]
 * 00000001C00209C7: mov     [rsp+78h+var_18], rsi
 * 00000001C00209CC: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C00209D3: mov     [rsp+78h+var_20], rax
 * 00000001C00209D8: mov     edx, 5
 * 00000001C00209DD: mov     [rsp+78h+var_28], rsi
 * 00000001C00209E2: lea     rax, [rsp+78h+arg_38]
 * 00000001C00209EA: mov     [rsp+78h+var_30], rax
 * 00000001C00209EF: mov     rcx, rdi
 * 00000001C00209F2: mov     [rsp+78h+var_38], rsi
 * 00000001C00209F7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00209FF: mov     [rsp+78h+var_40], rax
 * 00000001C0020A04: lea     r8d, [rdx+4]
 * 00000001C0020A08: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020A10: mov     [rsp+78h+var_48], 8
 * 00000001C0020A19: mov     [rsp+78h+var_50], rax
 * 00000001C0020A1E: mov     [rsp+78h+var_58], bx
 * 00000001C0020A23: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020A2A: nop     dword ptr [rax+rax+00h]
 * 00000001C0020A2F: lea     r11, [rsp+78h+var_8]
 * 00000001C0020A34: mov     rbx, [r11+10h]
 * 00000001C0020A38: mov     rsi, [r11+18h]
 * 00000001C0020A3C: mov     rsp, r11
 * 00000001C0020A3F: pop     rdi
 * 00000001C0020A40: retn
 */
