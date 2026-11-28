/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C0018BDC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00182FC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001FCC4 (HidpPdoRequestDIrp.c)
 *     AllClientPDOsInitialized @ 0x1C0035DF0 (AllClientPDOsInitialized.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C0018BDC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018BDC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018BDC: mov     rax, rsp
 * 00000001C0018BDF: mov     [rax+8], rbx
 * 00000001C0018BE3: mov     [rax+10h], rbp
 * 00000001C0018BE7: mov     [rax+18h], rsi
 * 00000001C0018BEB: mov     [rax+20h], rdi
 * 00000001C0018BEF: push    r12
 * 00000001C0018BF1: push    r14
 * 00000001C0018BF3: push    r15
 * 00000001C0018BF5: sub     rsp, 80h
 * 00000001C0018BFC: mov     r14d, r8d
 * 00000001C0018BFF: mov     r15, rcx
 * 00000001C0018C02: mov     edi, r8d
 * 00000001C0018C05: shr     rdi, 10h
 * 00000001C0018C09: movzx   esi, dl
 * 00000001C0018C0C: lea     ebx, [r14-1]
 * 00000001C0018C10: movzx   ebp, r9w
 * 00000001C0018C14: mov     r10d, ebx
 * 00000001C0018C17: and     ebx, 1Fh
 * 00000001C0018C1A: shr     r10, 5
 * 00000001C0018C1E: lea     rax, [rdi+rdi*4]
 * 00000001C0018C22: and     r10d, 7FFh
 * 00000001C0018C29: mov     edx, ebx
 * 00000001C0018C2B: mov     ebx, 4
 * 00000001C0018C30: lea     r11, [r10+rax*4]
 * 00000001C0018C34: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0018C3B: lea     r12d, [rbx+4]
 * 00000001C0018C3F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0018C44: bt      eax, edx
 * 00000001C0018C47: jnb     loc_1C0018CDF
 * 00000001C0018C4D: lea     rcx, [rdi+rdi*4]
 * 00000001C0018C51: add     rcx, rcx
 * 00000001C0018C54: cmp     [r10+rcx*8+29h], sil
 * 00000001C0018C59: jb      loc_1C0018CDF
 * 00000001C0018C5F: and     [rsp+98h+var_28], 0
 * 00000001C0018C65: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0018C6D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018C74: mov     r9d, ebp
 * 00000001C0018C77: mov     r8, [rsp+98h+arg_20]
 * 00000001C0018C7F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0018C84: mov     [rsp+98h+var_30], rbx
 * 00000001C0018C89: mov     [rsp+98h+var_38], rdx
 * 00000001C0018C8E: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0018C96: mov     [rsp+98h+var_40], rbx
 * 00000001C0018C9B: mov     [rsp+98h+var_48], rdx
 * 00000001C0018CA0: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0018CA8: mov     [rsp+98h+var_50], r12
 * 00000001C0018CAD: mov     [rsp+98h+var_58], rdx
 * 00000001C0018CB2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0018CBA: mov     [rsp+98h+var_60], rbx
 * 00000001C0018CBF: mov     [rsp+98h+var_68], rdx
 * 00000001C0018CC4: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0018CCC: mov     [rsp+98h+var_70], r12
 * 00000001C0018CD1: mov     [rsp+98h+var_78], rdx
 * 00000001C0018CD6: lea     edx, [rbx+27h]
 * 00000001C0018CD9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018CDF: and     [rsp+98h+var_20], 0
 * 00000001C0018CE5: lea     rax, [rsp+98h+arg_48]
 * 00000001C0018CED: mov     r9, [rsp+98h+arg_20]
 * 00000001C0018CF5: mov     r8d, r14d
 * 00000001C0018CF8: mov     [rsp+98h+var_28], rbx
 * 00000001C0018CFD: mov     edx, esi
 * 00000001C0018CFF: mov     [rsp+98h+var_30], rax
 * 00000001C0018D04: mov     rcx, r15
 * 00000001C0018D07: mov     [rsp+98h+var_38], rbx
 * 00000001C0018D0C: lea     rax, [rsp+98h+arg_40]
 * 00000001C0018D14: mov     [rsp+98h+var_40], rax
 * 00000001C0018D19: lea     rax, [rsp+98h+arg_38]
 * 00000001C0018D21: mov     [rsp+98h+var_48], r12
 * 00000001C0018D26: mov     [rsp+98h+var_50], rax
 * 00000001C0018D2B: lea     rax, [rsp+98h+arg_30]
 * 00000001C0018D33: mov     [rsp+98h+var_58], rbx
 * 00000001C0018D38: mov     [rsp+98h+var_60], rax
 * 00000001C0018D3D: lea     rax, [rsp+98h+arg_28]
 * 00000001C0018D45: mov     [rsp+98h+var_68], r12
 * 00000001C0018D4A: mov     [rsp+98h+var_70], rax
 * 00000001C0018D4F: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0018D54: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018D5B: nop     dword ptr [rax+rax+00h]
 * 00000001C0018D60: lea     r11, [rsp+98h+var_18]
 * 00000001C0018D68: mov     rbx, [r11+20h]
 * 00000001C0018D6C: mov     rbp, [r11+28h]
 * 00000001C0018D70: mov     rsi, [r11+30h]
 * 00000001C0018D74: mov     rdi, [r11+38h]
 * 00000001C0018D78: mov     rsp, r11
 * 00000001C0018D7B: pop     r15
 * 00000001C0018D7D: pop     r14
 * 00000001C0018D7F: pop     r12
 * 00000001C0018D81: retn
 */
