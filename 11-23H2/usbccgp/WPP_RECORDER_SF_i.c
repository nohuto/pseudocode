/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0009EA8
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0009EA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009EA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009EA8: mov     [rsp+arg_0], rbx
 * 00000001C0009EAD: mov     [rsp+arg_8], rbp
 * 00000001C0009EB2: mov     [rsp+arg_10], rsi
 * 00000001C0009EB7: push    rdi
 * 00000001C0009EB8: sub     rsp, 40h
 * 00000001C0009EBC: mov     esi, r8d
 * 00000001C0009EBF: mov     rbp, rcx
 * 00000001C0009EC2: mov     ebx, r8d
 * 00000001C0009EC5: shr     rbx, 10h
 * 00000001C0009EC9: movzx   edi, r9w
 * 00000001C0009ECD: lea     r11d, [rsi-1]
 * 00000001C0009ED1: mov     edx, r11d
 * 00000001C0009ED4: and     r11d, 1Fh
 * 00000001C0009ED8: shr     rdx, 5
 * 00000001C0009EDC: lea     rax, [rbx+rbx*4]
 * 00000001C0009EE0: and     edx, 7FFh
 * 00000001C0009EE6: lea     r10, [rdx+rax*4]
 * 00000001C0009EEA: mov     edx, r11d
 * 00000001C0009EED: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0009EF4: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0009EF9: bt      eax, edx
 * 00000001C0009EFC: jb      loc_1C0011414
 * 00000001C0009F02: and     [rsp+48h+var_10], 0
 * 00000001C0009F08: lea     rax, [rsp+48h+arg_28]
 * 00000001C0009F0D: mov     [rsp+48h+var_18], 8
 * 00000001C0009F16: lea     r9, WPP_93f6b87810f63f9db566694056813e32_Traceguids
 * 00000001C0009F1D: mov     [rsp+48h+var_20], rax
 * 00000001C0009F22: mov     r8d, esi
 * 00000001C0009F25: mov     edx, 2
 * 00000001C0009F2A: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0009F2F: mov     rcx, rbp
 * 00000001C0009F32: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009F39: nop     dword ptr [rax+rax+00h]
 * 00000001C0009F3E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0009F43: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0009F48: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0009F4D: add     rsp, 40h
 * 00000001C0009F51: pop     rdi
 * 00000001C0009F52: retn
 * 00000001C0011414: lea     rcx, [rbx+rbx*4]
 * 00000001C0011418: add     rcx, rcx
 * 00000001C001141B: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C0011421: jb      loc_1C0009F02
 * 00000001C0011427: and     [rsp+48h+var_18], 0
 * 00000001C001142D: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0011432: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011439: lea     r8, WPP_93f6b87810f63f9db566694056813e32_Traceguids
 * 00000001C0011440: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0011445: mov     r9d, edi
 * 00000001C0011448: mov     [rsp+48h+var_20], 8
 * 00000001C0011451: mov     [rsp+48h+var_28], rdx
 * 00000001C0011456: mov     edx, 2Bh ; '+'
 * 00000001C001145B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011461: nop
 * 00000001C0011462: jmp     loc_1C0009F02
 */
