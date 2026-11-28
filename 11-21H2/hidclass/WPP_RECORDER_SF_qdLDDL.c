/*
 * XREFs of WPP_RECORDER_SF_qdLDDL @ 0x1C00129D8
 * Callers:
 *     HidpCollectionFreeUnreadReports @ 0x1C00127CC (HidpCollectionFreeUnreadReports.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLDDL @ 0x1C00129D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00129D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00129D8: mov     r11, rsp
 * 00000001C00129DB: mov     [r11+8], rbx
 * 00000001C00129DF: mov     [r11+10h], rdi
 * 00000001C00129E3: mov     [r11+18h], r14
 * 00000001C00129E7: push    rbp
 * 00000001C00129E8: lea     rbp, [r11-27h]
 * 00000001C00129EC: sub     rsp, 90h
 * 00000001C00129F3: mov     rbx, rcx
 * 00000001C00129F6: mov     edi, 4
 * 00000001C00129FB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012A02: lea     r14d, [rdi+0Dh]
 * 00000001C0012A06: mov     eax, [rcx+2Ch]
 * 00000001C0012A09: test    al, 2
 * 00000001C0012A0B: jz      short loc_1C0012A83
 * 00000001C0012A0D: cmp     byte ptr [rcx+29h], 3
 * 00000001C0012A11: jb      short loc_1C0012A83
 * 00000001C0012A13: and     qword ptr [r11-18h], 0
 * 00000001C0012A18: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0012A1C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012A23: lea     r8, WPP_50d10288d9d638b50026fcb920e5c824_Traceguids
 * 00000001C0012A2A: mov     rcx, [rcx+18h]
 * 00000001C0012A2E: mov     [r11-20h], rdi
 * 00000001C0012A32: mov     [r11-28h], rdx
 * 00000001C0012A36: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0012A3A: mov     [r11-30h], rdi
 * 00000001C0012A3E: mov     [r11-38h], rdx
 * 00000001C0012A42: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0012A46: mov     [r11-40h], rdi
 * 00000001C0012A4A: mov     [r11-48h], rdx
 * 00000001C0012A4E: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0012A52: mov     [r11-50h], rdi
 * 00000001C0012A56: mov     [r11-58h], rdx
 * 00000001C0012A5A: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0012A5E: mov     [r11-60h], rdi
 * 00000001C0012A62: mov     [r11-68h], rdx
 * 00000001C0012A66: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0012A6A: mov     qword ptr [r11-70h], 8
 * 00000001C0012A72: mov     [r11-78h], rdx
 * 00000001C0012A76: lea     edx, [rdi+27h]
 * 00000001C0012A79: movzx   r9d, r14w
 * 00000001C0012A7D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012A83: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0012A8C: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0012A90: mov     [rsp+90h+var_10], rdi
 * 00000001C0012A98: lea     r9, WPP_50d10288d9d638b50026fcb920e5c824_Traceguids
 * 00000001C0012A9F: mov     [rsp+90h+var_18], rax
 * 00000001C0012AA4: mov     edx, 3
 * 00000001C0012AA9: mov     [rsp+90h+var_20], rdi
 * 00000001C0012AAE: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0012AB2: mov     [rsp+90h+var_28], rax
 * 00000001C0012AB7: mov     rcx, rbx
 * 00000001C0012ABA: mov     [rsp+90h+var_30], rdi
 * 00000001C0012ABF: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0012AC3: mov     [rsp+90h+var_38], rax
 * 00000001C0012AC8: lea     r8d, [rdx-1]
 * 00000001C0012ACC: mov     [rsp+90h+var_40], rdi
 * 00000001C0012AD1: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0012AD5: mov     [rsp+90h+var_48], rax
 * 00000001C0012ADA: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0012ADE: mov     [rsp+90h+var_50], rdi
 * 00000001C0012AE3: mov     [rsp+90h+var_58], rax
 * 00000001C0012AE8: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0012AEC: mov     [rsp+90h+var_60], 8
 * 00000001C0012AF5: mov     [rsp+90h+var_68], rax
 * 00000001C0012AFA: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0012B00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012B07: nop     dword ptr [rax+rax+00h]
 * 00000001C0012B0C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0012B14: mov     rbx, [r11+10h]
 * 00000001C0012B18: mov     rdi, [r11+18h]
 * 00000001C0012B1C: mov     r14, [r11+20h]
 * 00000001C0012B20: mov     rsp, r11
 * 00000001C0012B23: pop     rbp
 * 00000001C0012B24: retn
 */
