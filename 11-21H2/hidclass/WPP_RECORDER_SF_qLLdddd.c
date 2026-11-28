/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C001C99C
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C001C99C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C99C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C99C: mov     r11, rsp
 * 00000001C001C99F: mov     [r11+8], rbx
 * 00000001C001C9A3: mov     [r11+10h], rdi
 * 00000001C001C9A7: mov     [r11+18h], r14
 * 00000001C001C9AB: push    rbp
 * 00000001C001C9AC: lea     rbp, [r11-1Fh]
 * 00000001C001C9B0: sub     rsp, 0A0h
 * 00000001C001C9B7: mov     rbx, rcx
 * 00000001C001C9BA: mov     edi, 4
 * 00000001C001C9BF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C9C6: lea     r14d, [rdi+2Bh]
 * 00000001C001C9CA: mov     eax, [rcx+2Ch]
 * 00000001C001C9CD: test    al, 2
 * 00000001C001C9CF: jz      loc_1C001CA58
 * 00000001C001C9D5: cmp     byte ptr [rcx+29h], 5
 * 00000001C001C9D9: jb      short loc_1C001CA58
 * 00000001C001C9DB: and     qword ptr [r11-18h], 0
 * 00000001C001C9E0: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001C9E4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001C9EB: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C9F2: mov     rcx, [rcx+18h]
 * 00000001C001C9F6: mov     [r11-20h], rdi
 * 00000001C001C9FA: mov     [r11-28h], rdx
 * 00000001C001C9FE: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001CA02: mov     [r11-30h], rdi
 * 00000001C001CA06: mov     [r11-38h], rdx
 * 00000001C001CA0A: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001CA0E: mov     [r11-40h], rdi
 * 00000001C001CA12: mov     [r11-48h], rdx
 * 00000001C001CA16: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001CA1A: mov     [r11-50h], rdi
 * 00000001C001CA1E: mov     [r11-58h], rdx
 * 00000001C001CA22: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001CA26: mov     [r11-60h], rdi
 * 00000001C001CA2A: mov     [r11-68h], rdx
 * 00000001C001CA2E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001CA32: mov     [r11-70h], rdi
 * 00000001C001CA36: mov     [r11-78h], rdx
 * 00000001C001CA3A: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001CA3E: mov     qword ptr [r11-80h], 8
 * 00000001C001CA46: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001CA4B: lea     edx, [rdi+27h]
 * 00000001C001CA4E: movzx   r9d, r14w
 * 00000001C001CA52: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CA58: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001CA61: lea     rax, [rbp+17h+arg_58]
 * 00000001C001CA65: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001CA6D: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001CA74: mov     [rsp+0A0h+var_18], rax
 * 00000001C001CA7C: mov     edx, 5
 * 00000001C001CA81: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001CA89: lea     rax, [rbp+17h+arg_50]
 * 00000001C001CA8D: mov     [rsp+0A0h+var_28], rax
 * 00000001C001CA92: mov     rcx, rbx
 * 00000001C001CA95: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001CA9A: lea     rax, [rbp+17h+arg_48]
 * 00000001C001CA9E: mov     [rsp+0A0h+var_38], rax
 * 00000001C001CAA3: lea     r8d, [rdx-3]
 * 00000001C001CAA7: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001CAAC: lea     rax, [rbp+17h+arg_40]
 * 00000001C001CAB0: mov     [rsp+0A0h+var_48], rax
 * 00000001C001CAB5: lea     rax, [rbp+17h+arg_38]
 * 00000001C001CAB9: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001CABE: mov     [rsp+0A0h+var_58], rax
 * 00000001C001CAC3: lea     rax, [rbp+17h+arg_30]
 * 00000001C001CAC7: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001CACC: mov     [rsp+0A0h+var_68], rax
 * 00000001C001CAD1: lea     rax, [rbp+17h+arg_28]
 * 00000001C001CAD5: mov     [rsp+0A0h+var_70], 8
 * 00000001C001CADE: mov     [rsp+0A0h+var_78], rax
 * 00000001C001CAE3: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001CAE9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CAF0: nop     dword ptr [rax+rax+00h]
 * 00000001C001CAF5: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001CAFD: mov     rbx, [r11+10h]
 * 00000001C001CB01: mov     rdi, [r11+18h]
 * 00000001C001CB05: mov     r14, [r11+20h]
 * 00000001C001CB09: mov     rsp, r11
 * 00000001C001CB0C: pop     rbp
 * 00000001C001CB0D: retn
 */
