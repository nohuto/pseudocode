/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C00079C8
 * Callers:
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C00079C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00079C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00079C8: mov     [rsp+arg_0], rbx
 * 00000001C00079CD: mov     [rsp+arg_8], rbp
 * 00000001C00079D2: mov     [rsp+arg_10], rsi
 * 00000001C00079D7: push    rdi
 * 00000001C00079D8: sub     rsp, 40h
 * 00000001C00079DC: mov     esi, r8d
 * 00000001C00079DF: mov     rbp, rcx
 * 00000001C00079E2: mov     ebx, r8d
 * 00000001C00079E5: shr     rbx, 10h
 * 00000001C00079E9: movzx   edi, r9w
 * 00000001C00079ED: lea     r11d, [rsi-1]
 * 00000001C00079F1: mov     edx, r11d
 * 00000001C00079F4: and     r11d, 1Fh
 * 00000001C00079F8: shr     rdx, 5
 * 00000001C00079FC: lea     rax, [rbx+rbx*4]
 * 00000001C0007A00: and     edx, 7FFh
 * 00000001C0007A06: lea     r10, [rdx+rax*4]
 * 00000001C0007A0A: mov     edx, r11d
 * 00000001C0007A0D: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0007A14: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0007A19: bt      eax, edx
 * 00000001C0007A1C: jb      loc_1C00102B4
 * 00000001C0007A22: and     [rsp+48h+var_10], 0
 * 00000001C0007A28: lea     rax, [rsp+48h+arg_28]
 * 00000001C0007A2D: mov     [rsp+48h+var_18], 8
 * 00000001C0007A36: lea     r9, WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids
 * 00000001C0007A3D: mov     [rsp+48h+var_20], rax
 * 00000001C0007A42: mov     r8d, esi
 * 00000001C0007A45: mov     edx, 2
 * 00000001C0007A4A: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0007A4F: mov     rcx, rbp
 * 00000001C0007A52: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007A59: nop     dword ptr [rax+rax+00h]
 * 00000001C0007A5E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0007A63: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007A68: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0007A6D: add     rsp, 40h
 * 00000001C0007A71: pop     rdi
 * 00000001C0007A72: retn
 * 00000001C00102B4: lea     rcx, [rbx+rbx*4]
 * 00000001C00102B8: add     rcx, rcx
 * 00000001C00102BB: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C00102C1: jb      loc_1C0007A22
 * 00000001C00102C7: and     [rsp+48h+var_18], 0
 * 00000001C00102CD: lea     rdx, [rsp+48h+arg_28]
 * 00000001C00102D2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00102D9: lea     r8, WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids
 * 00000001C00102E0: mov     rcx, [r11+rcx*8+18h]
 * 00000001C00102E5: mov     r9d, edi
 * 00000001C00102E8: mov     [rsp+48h+var_20], 8
 * 00000001C00102F1: mov     [rsp+48h+var_28], rdx
 * 00000001C00102F6: mov     edx, 2Bh ; '+'
 * 00000001C00102FB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010301: nop
 * 00000001C0010302: jmp     loc_1C0007A22
 */
