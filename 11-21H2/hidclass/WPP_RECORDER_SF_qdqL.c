/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0018A60
 * Callers:
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0018A60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018A60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018A60: mov     rax, rsp
 * 00000001C0018A63: mov     [rax+8], rbx
 * 00000001C0018A67: mov     [rax+10h], rbp
 * 00000001C0018A6B: mov     [rax+18h], rsi
 * 00000001C0018A6F: mov     [rax+20h], rdi
 * 00000001C0018A73: push    r12
 * 00000001C0018A75: push    r14
 * 00000001C0018A77: push    r15
 * 00000001C0018A79: sub     rsp, 70h
 * 00000001C0018A7D: mov     r14d, r8d
 * 00000001C0018A80: mov     r15, rcx
 * 00000001C0018A83: mov     edi, r8d
 * 00000001C0018A86: shr     rdi, 10h
 * 00000001C0018A8A: movzx   esi, dl
 * 00000001C0018A8D: lea     ebx, [r14-1]
 * 00000001C0018A91: movzx   ebp, r9w
 * 00000001C0018A95: mov     r10d, ebx
 * 00000001C0018A98: and     ebx, 1Fh
 * 00000001C0018A9B: shr     r10, 5
 * 00000001C0018A9F: lea     rax, [rdi+rdi*4]
 * 00000001C0018AA3: and     r10d, 7FFh
 * 00000001C0018AAA: mov     edx, ebx
 * 00000001C0018AAC: mov     ebx, 4
 * 00000001C0018AB1: lea     r11, [r10+rax*4]
 * 00000001C0018AB5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0018ABC: lea     r12d, [rbx+4]
 * 00000001C0018AC0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0018AC5: bt      eax, edx
 * 00000001C0018AC8: jnb     short loc_1C0018B46
 * 00000001C0018ACA: lea     rcx, [rdi+rdi*4]
 * 00000001C0018ACE: add     rcx, rcx
 * 00000001C0018AD1: cmp     [r10+rcx*8+29h], sil
 * 00000001C0018AD6: jb      short loc_1C0018B46
 * 00000001C0018AD8: and     [rsp+88h+var_28], 0
 * 00000001C0018ADE: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0018AE6: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018AED: mov     r9d, ebp
 * 00000001C0018AF0: mov     r8, [rsp+88h+arg_20]
 * 00000001C0018AF8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0018AFD: mov     [rsp+88h+var_30], rbx
 * 00000001C0018B02: mov     [rsp+88h+var_38], rdx
 * 00000001C0018B07: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0018B0F: mov     [rsp+88h+var_40], r12
 * 00000001C0018B14: mov     [rsp+88h+var_48], rdx
 * 00000001C0018B19: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0018B21: mov     [rsp+88h+var_50], rbx
 * 00000001C0018B26: mov     [rsp+88h+var_58], rdx
 * 00000001C0018B2B: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0018B33: mov     [rsp+88h+var_60], r12
 * 00000001C0018B38: mov     [rsp+88h+var_68], rdx
 * 00000001C0018B3D: lea     edx, [rbx+27h]
 * 00000001C0018B40: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018B46: and     [rsp+88h+var_20], 0
 * 00000001C0018B4C: lea     rax, [rsp+88h+arg_40]
 * 00000001C0018B54: mov     r9, [rsp+88h+arg_20]
 * 00000001C0018B5C: mov     r8d, r14d
 * 00000001C0018B5F: mov     [rsp+88h+var_28], rbx
 * 00000001C0018B64: mov     edx, esi
 * 00000001C0018B66: mov     [rsp+88h+var_30], rax
 * 00000001C0018B6B: mov     rcx, r15
 * 00000001C0018B6E: mov     [rsp+88h+var_38], r12
 * 00000001C0018B73: lea     rax, [rsp+88h+arg_38]
 * 00000001C0018B7B: mov     [rsp+88h+var_40], rax
 * 00000001C0018B80: lea     rax, [rsp+88h+arg_30]
 * 00000001C0018B88: mov     [rsp+88h+var_48], rbx
 * 00000001C0018B8D: mov     [rsp+88h+var_50], rax
 * 00000001C0018B92: lea     rax, [rsp+88h+arg_28]
 * 00000001C0018B9A: mov     [rsp+88h+var_58], r12
 * 00000001C0018B9F: mov     [rsp+88h+var_60], rax
 * 00000001C0018BA4: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0018BA9: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018BB0: nop     dword ptr [rax+rax+00h]
 * 00000001C0018BB5: lea     r11, [rsp+88h+var_18]
 * 00000001C0018BBA: mov     rbx, [r11+20h]
 * 00000001C0018BBE: mov     rbp, [r11+28h]
 * 00000001C0018BC2: mov     rsi, [r11+30h]
 * 00000001C0018BC6: mov     rdi, [r11+38h]
 * 00000001C0018BCA: mov     rsp, r11
 * 00000001C0018BCD: pop     r15
 * 00000001C0018BCF: pop     r14
 * 00000001C0018BD1: pop     r12
 * 00000001C0018BD3: retn
 */
