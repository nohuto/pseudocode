/*
 * XREFs of WPP_RECORDER_SF_qdLDDL @ 0x1C0012F44
 * Callers:
 *     HidpCollectionFreeUnreadReports @ 0x1C0012A44 (HidpCollectionFreeUnreadReports.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLDDL @ 0x1C0012F44
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012F44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012F44: mov     r11, rsp
 * 00000001C0012F47: mov     [r11+8], rbx
 * 00000001C0012F4B: mov     [r11+10h], rdi
 * 00000001C0012F4F: mov     [r11+18h], r14
 * 00000001C0012F53: push    rbp
 * 00000001C0012F54: lea     rbp, [r11-27h]
 * 00000001C0012F58: sub     rsp, 90h
 * 00000001C0012F5F: mov     rbx, rcx
 * 00000001C0012F62: mov     edi, 4
 * 00000001C0012F67: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012F6E: lea     r14d, [rdi+0Dh]
 * 00000001C0012F72: mov     eax, [rcx+2Ch]
 * 00000001C0012F75: test    al, 2
 * 00000001C0012F77: jz      short loc_1C0012FEE
 * 00000001C0012F79: cmp     byte ptr [rcx+29h], 3
 * 00000001C0012F7D: jb      short loc_1C0012FEE
 * 00000001C0012F7F: and     qword ptr [r11-18h], 0
 * 00000001C0012F84: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0012F88: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012F8F: lea     r8, WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids
 * 00000001C0012F96: mov     rcx, [rcx+18h]
 * 00000001C0012F9A: mov     r9d, r14d
 * 00000001C0012F9D: mov     [r11-20h], rdi
 * 00000001C0012FA1: mov     [r11-28h], rdx
 * 00000001C0012FA5: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0012FA9: mov     [r11-30h], rdi
 * 00000001C0012FAD: mov     [r11-38h], rdx
 * 00000001C0012FB1: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0012FB5: mov     [r11-40h], rdi
 * 00000001C0012FB9: mov     [r11-48h], rdx
 * 00000001C0012FBD: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0012FC1: mov     [r11-50h], rdi
 * 00000001C0012FC5: mov     [r11-58h], rdx
 * 00000001C0012FC9: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0012FCD: mov     [r11-60h], rdi
 * 00000001C0012FD1: mov     [r11-68h], rdx
 * 00000001C0012FD5: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0012FD9: mov     qword ptr [r11-70h], 8
 * 00000001C0012FE1: mov     [r11-78h], rdx
 * 00000001C0012FE5: lea     edx, [rdi+27h]
 * 00000001C0012FE8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012FEE: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0012FF7: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0012FFB: mov     [rsp+90h+var_10], rdi
 * 00000001C0013003: lea     r9, WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids
 * 00000001C001300A: mov     [rsp+90h+var_18], rax
 * 00000001C001300F: mov     edx, 3
 * 00000001C0013014: mov     [rsp+90h+var_20], rdi
 * 00000001C0013019: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001301D: mov     [rsp+90h+var_28], rax
 * 00000001C0013022: mov     rcx, rbx
 * 00000001C0013025: mov     [rsp+90h+var_30], rdi
 * 00000001C001302A: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001302E: mov     [rsp+90h+var_38], rax
 * 00000001C0013033: lea     r8d, [rdx-1]
 * 00000001C0013037: mov     [rsp+90h+var_40], rdi
 * 00000001C001303C: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0013040: mov     [rsp+90h+var_48], rax
 * 00000001C0013045: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0013049: mov     [rsp+90h+var_50], rdi
 * 00000001C001304E: mov     [rsp+90h+var_58], rax
 * 00000001C0013053: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0013057: mov     [rsp+90h+var_60], 8
 * 00000001C0013060: mov     [rsp+90h+var_68], rax
 * 00000001C0013065: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001306B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013072: nop     dword ptr [rax+rax+00h]
 * 00000001C0013077: lea     r11, [rsp+90h+var_s0]
 * 00000001C001307F: mov     rbx, [r11+10h]
 * 00000001C0013083: mov     rdi, [r11+18h]
 * 00000001C0013087: mov     r14, [r11+20h]
 * 00000001C001308B: mov     rsp, r11
 * 00000001C001308E: pop     rbp
 * 00000001C001308F: retn
 */
