/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0018D8C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0018D8C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018D8C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018D8C: mov     r11, rsp
 * 00000001C0018D8F: mov     [r11+8], rbx
 * 00000001C0018D93: mov     [r11+10h], rsi
 * 00000001C0018D97: mov     [r11+18h], rdi
 * 00000001C0018D9B: push    r14
 * 00000001C0018D9D: sub     rsp, 70h
 * 00000001C0018DA1: mov     edi, 4
 * 00000001C0018DA6: mov     rbx, rcx
 * 00000001C0018DA9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018DB0: lea     esi, [rdi+4]
 * 00000001C0018DB3: mov     eax, [rcx+2Ch]
 * 00000001C0018DB6: lea     r14d, [rdi+2Ch]
 * 00000001C0018DBA: test    sil, al
 * 00000001C0018DBD: jz      short loc_1C0018E1D
 * 00000001C0018DBF: cmp     [rcx+29h], dil
 * 00000001C0018DC3: jb      short loc_1C0018E1D
 * 00000001C0018DC5: and     qword ptr [r11-18h], 0
 * 00000001C0018DCA: lea     rdx, [r11+48h]
 * 00000001C0018DCE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018DD5: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0018DDC: mov     rcx, [rcx+18h]
 * 00000001C0018DE0: mov     qword ptr [r11-20h], 1
 * 00000001C0018DE8: mov     [r11-28h], rdx
 * 00000001C0018DEC: lea     rdx, [r11+40h]
 * 00000001C0018DF0: mov     [r11-30h], rsi
 * 00000001C0018DF4: mov     [r11-38h], rdx
 * 00000001C0018DF8: lea     rdx, [r11+38h]
 * 00000001C0018DFC: mov     [r11-40h], rdi
 * 00000001C0018E00: mov     [r11-48h], rdx
 * 00000001C0018E04: lea     rdx, [r11+30h]
 * 00000001C0018E08: mov     [r11-50h], rsi
 * 00000001C0018E0C: mov     [r11-58h], rdx
 * 00000001C0018E10: lea     edx, [rdi+27h]
 * 00000001C0018E13: movzx   r9d, r14w
 * 00000001C0018E17: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018E1D: and     [rsp+78h+var_10], 0
 * 00000001C0018E23: lea     rax, [rsp+78h+arg_40]
 * 00000001C0018E2B: mov     [rsp+78h+var_18], 1
 * 00000001C0018E34: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0018E3B: mov     [rsp+78h+var_20], rax
 * 00000001C0018E40: mov     r8d, edi
 * 00000001C0018E43: mov     [rsp+78h+var_28], rsi
 * 00000001C0018E48: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018E50: mov     [rsp+78h+var_30], rax
 * 00000001C0018E55: mov     edx, edi
 * 00000001C0018E57: mov     [rsp+78h+var_38], rdi
 * 00000001C0018E5C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018E64: mov     [rsp+78h+var_40], rax
 * 00000001C0018E69: mov     rcx, rbx
 * 00000001C0018E6C: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018E74: mov     [rsp+78h+var_48], rsi
 * 00000001C0018E79: mov     [rsp+78h+var_50], rax
 * 00000001C0018E7E: mov     [rsp+78h+var_58], r14w
 * 00000001C0018E84: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018E8B: nop     dword ptr [rax+rax+00h]
 * 00000001C0018E90: lea     r11, [rsp+78h+var_8]
 * 00000001C0018E95: mov     rbx, [r11+10h]
 * 00000001C0018E99: mov     rsi, [r11+18h]
 * 00000001C0018E9D: mov     rdi, [r11+20h]
 * 00000001C0018EA1: mov     rsp, r11
 * 00000001C0018EA4: pop     r14
 * 00000001C0018EA6: retn
 */
