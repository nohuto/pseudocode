/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C0019484
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0018BA4 (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C0020444 (HidpPdoRequestDIrp.c)
 *     AllClientPDOsInitialized @ 0x1C0034180 (AllClientPDOsInitialized.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C0019484
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019484
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019484: mov     rax, rsp
 * 00000001C0019487: mov     [rax+8], rbx
 * 00000001C001948B: mov     [rax+10h], rbp
 * 00000001C001948F: mov     [rax+18h], rsi
 * 00000001C0019493: mov     [rax+20h], rdi
 * 00000001C0019497: push    r12
 * 00000001C0019499: push    r14
 * 00000001C001949B: push    r15
 * 00000001C001949D: sub     rsp, 80h
 * 00000001C00194A4: mov     r14d, r8d
 * 00000001C00194A7: mov     r15, rcx
 * 00000001C00194AA: mov     edi, r8d
 * 00000001C00194AD: shr     rdi, 10h
 * 00000001C00194B1: movzx   esi, dl
 * 00000001C00194B4: lea     ebx, [r14-1]
 * 00000001C00194B8: movzx   ebp, r9w
 * 00000001C00194BC: mov     r10d, ebx
 * 00000001C00194BF: and     ebx, 1Fh
 * 00000001C00194C2: shr     r10, 5
 * 00000001C00194C6: lea     rax, [rdi+rdi*4]
 * 00000001C00194CA: and     r10d, 7FFh
 * 00000001C00194D1: mov     edx, ebx
 * 00000001C00194D3: mov     ebx, 4
 * 00000001C00194D8: lea     r11, [r10+rax*4]
 * 00000001C00194DC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00194E3: lea     r12d, [rbx+4]
 * 00000001C00194E7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00194EC: bt      eax, edx
 * 00000001C00194EF: jnb     loc_1C0019587
 * 00000001C00194F5: lea     rcx, [rdi+rdi*4]
 * 00000001C00194F9: add     rcx, rcx
 * 00000001C00194FC: cmp     [r10+rcx*8+29h], sil
 * 00000001C0019501: jb      loc_1C0019587
 * 00000001C0019507: and     [rsp+98h+var_28], 0
 * 00000001C001950D: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0019515: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001951C: mov     r9d, ebp
 * 00000001C001951F: mov     r8, [rsp+98h+arg_20]
 * 00000001C0019527: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001952C: mov     [rsp+98h+var_30], rbx
 * 00000001C0019531: mov     [rsp+98h+var_38], rdx
 * 00000001C0019536: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001953E: mov     [rsp+98h+var_40], rbx
 * 00000001C0019543: mov     [rsp+98h+var_48], rdx
 * 00000001C0019548: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0019550: mov     [rsp+98h+var_50], r12
 * 00000001C0019555: mov     [rsp+98h+var_58], rdx
 * 00000001C001955A: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0019562: mov     [rsp+98h+var_60], rbx
 * 00000001C0019567: mov     [rsp+98h+var_68], rdx
 * 00000001C001956C: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0019574: mov     [rsp+98h+var_70], r12
 * 00000001C0019579: mov     [rsp+98h+var_78], rdx
 * 00000001C001957E: lea     edx, [rbx+27h]
 * 00000001C0019581: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019587: and     [rsp+98h+var_20], 0
 * 00000001C001958D: lea     rax, [rsp+98h+arg_48]
 * 00000001C0019595: mov     r9, [rsp+98h+arg_20]
 * 00000001C001959D: mov     r8d, r14d
 * 00000001C00195A0: mov     [rsp+98h+var_28], rbx
 * 00000001C00195A5: mov     edx, esi
 * 00000001C00195A7: mov     [rsp+98h+var_30], rax
 * 00000001C00195AC: mov     rcx, r15
 * 00000001C00195AF: mov     [rsp+98h+var_38], rbx
 * 00000001C00195B4: lea     rax, [rsp+98h+arg_40]
 * 00000001C00195BC: mov     [rsp+98h+var_40], rax
 * 00000001C00195C1: lea     rax, [rsp+98h+arg_38]
 * 00000001C00195C9: mov     [rsp+98h+var_48], r12
 * 00000001C00195CE: mov     [rsp+98h+var_50], rax
 * 00000001C00195D3: lea     rax, [rsp+98h+arg_30]
 * 00000001C00195DB: mov     [rsp+98h+var_58], rbx
 * 00000001C00195E0: mov     [rsp+98h+var_60], rax
 * 00000001C00195E5: lea     rax, [rsp+98h+arg_28]
 * 00000001C00195ED: mov     [rsp+98h+var_68], r12
 * 00000001C00195F2: mov     [rsp+98h+var_70], rax
 * 00000001C00195F7: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C00195FC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019603: nop     dword ptr [rax+rax+00h]
 * 00000001C0019608: lea     r11, [rsp+98h+var_18]
 * 00000001C0019610: mov     rbx, [r11+20h]
 * 00000001C0019614: mov     rbp, [r11+28h]
 * 00000001C0019618: mov     rsi, [r11+30h]
 * 00000001C001961C: mov     rdi, [r11+38h]
 * 00000001C0019620: mov     rsp, r11
 * 00000001C0019623: pop     r15
 * 00000001C0019625: pop     r14
 * 00000001C0019627: pop     r12
 * 00000001C0019629: retn
 */
