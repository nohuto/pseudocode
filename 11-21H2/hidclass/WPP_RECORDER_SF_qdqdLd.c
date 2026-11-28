/*
 * XREFs of WPP_RECORDER_SF_qdqdLd @ 0x1C001CC60
 * Callers:
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLd @ 0x1C001CC60
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CC60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CC60: mov     r11, rsp
 * 00000001C001CC63: mov     [r11+8], rbx
 * 00000001C001CC67: mov     [r11+10h], rsi
 * 00000001C001CC6B: mov     [r11+18h], rdi
 * 00000001C001CC6F: mov     [r11+20h], r14
 * 00000001C001CC73: push    rbp
 * 00000001C001CC74: lea     rbp, [r11-27h]
 * 00000001C001CC78: sub     rsp, 0A0h
 * 00000001C001CC7F: mov     edi, 4
 * 00000001C001CC84: mov     [rbp+1Fh+var_10], 0C000000Dh
 * 00000001C001CC8B: mov     rbx, rcx
 * 00000001C001CC8E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CC95: lea     esi, [rdi+4]
 * 00000001C001CC98: mov     eax, [rcx+2Ch]
 * 00000001C001CC9B: lea     r14d, [rdi+16h]
 * 00000001C001CC9F: test    al, al
 * 00000001C001CCA1: jns     short loc_1C001CD16
 * 00000001C001CCA3: cmp     byte ptr [rcx+29h], 3
 * 00000001C001CCA7: jb      short loc_1C001CD16
 * 00000001C001CCA9: and     qword ptr [r11-28h], 0
 * 00000001C001CCAE: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C001CCB2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CCB9: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001CCC0: mov     rcx, [rcx+18h]
 * 00000001C001CCC4: mov     [r11-30h], rdi
 * 00000001C001CCC8: mov     [r11-38h], rdx
 * 00000001C001CCCC: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001CCD0: mov     [r11-40h], rdi
 * 00000001C001CCD4: mov     [r11-48h], rdx
 * 00000001C001CCD8: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001CCDC: mov     [r11-50h], rdi
 * 00000001C001CCE0: mov     [r11-58h], rdx
 * 00000001C001CCE4: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001CCE8: mov     [r11-60h], rsi
 * 00000001C001CCEC: mov     [r11-68h], rdx
 * 00000001C001CCF0: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001CCF4: mov     [r11-70h], rdi
 * 00000001C001CCF8: mov     [r11-78h], rdx
 * 00000001C001CCFC: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001CD00: mov     [r11-80h], rsi
 * 00000001C001CD04: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001CD09: lea     edx, [rdi+27h]
 * 00000001C001CD0C: movzx   r9d, r14w
 * 00000001C001CD10: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CD16: and     [rsp+0A0h+var_18], 0
 * 00000001C001CD1F: lea     rax, [rbp+1Fh+var_10]
 * 00000001C001CD23: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001CD2B: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001CD32: mov     [rsp+0A0h+var_28], rax
 * 00000001C001CD37: mov     r8d, esi
 * 00000001C001CD3A: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001CD3F: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001CD43: mov     [rsp+0A0h+var_38], rax
 * 00000001C001CD48: mov     edx, 3
 * 00000001C001CD4D: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001CD52: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001CD56: mov     [rsp+0A0h+var_48], rax
 * 00000001C001CD5B: mov     rcx, rbx
 * 00000001C001CD5E: mov     [rsp+0A0h+var_50], rsi
 * 00000001C001CD63: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001CD67: mov     [rsp+0A0h+var_58], rax
 * 00000001C001CD6C: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001CD70: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001CD75: mov     [rsp+0A0h+var_68], rax
 * 00000001C001CD7A: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001CD7E: mov     [rsp+0A0h+var_70], rsi
 * 00000001C001CD83: mov     [rsp+0A0h+var_78], rax
 * 00000001C001CD88: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001CD8E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CD95: nop     dword ptr [rax+rax+00h]
 * 00000001C001CD9A: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001CDA2: mov     rbx, [r11+10h]
 * 00000001C001CDA6: mov     rsi, [r11+18h]
 * 00000001C001CDAA: mov     rdi, [r11+20h]
 * 00000001C001CDAE: mov     r14, [r11+28h]
 * 00000001C001CDB2: mov     rsp, r11
 * 00000001C001CDB5: pop     rbp
 * 00000001C001CDB6: retn
 */
