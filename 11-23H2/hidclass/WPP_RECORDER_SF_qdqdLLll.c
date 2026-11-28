/*
 * XREFs of WPP_RECORDER_SF_qdqdLLll @ 0x1C0013CC4
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x1C0013534 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLLll @ 0x1C0013CC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013CC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013CC4: mov     r11, rsp
 * 00000001C0013CC7: mov     [r11+8], rbx
 * 00000001C0013CCB: mov     [r11+10h], rsi
 * 00000001C0013CCF: mov     [r11+18h], rdi
 * 00000001C0013CD3: mov     [r11+20h], r14
 * 00000001C0013CD7: push    rbp
 * 00000001C0013CD8: lea     rbp, [r11-17h]
 * 00000001C0013CDC: sub     rsp, 0B0h
 * 00000001C0013CE3: mov     edi, 4
 * 00000001C0013CE8: mov     rbx, rcx
 * 00000001C0013CEB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013CF2: lea     esi, [rdi+4]
 * 00000001C0013CF5: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0013CFC: lea     r14d, [rdi+24h]
 * 00000001C0013D00: jz      loc_1C0013D96
 * 00000001C0013D06: cmp     [rcx+29h], dil
 * 00000001C0013D0A: jb      loc_1C0013D96
 * 00000001C0013D10: and     qword ptr [r11-18h], 0
 * 00000001C0013D15: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0013D19: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013D20: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0013D27: mov     rcx, [rcx+18h]
 * 00000001C0013D2B: mov     r9d, r14d
 * 00000001C0013D2E: mov     [r11-20h], rdi
 * 00000001C0013D32: mov     [r11-28h], rdx
 * 00000001C0013D36: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C0013D3A: mov     [r11-30h], rdi
 * 00000001C0013D3E: mov     [r11-38h], rdx
 * 00000001C0013D42: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C0013D46: mov     [r11-40h], rdi
 * 00000001C0013D4A: mov     [r11-48h], rdx
 * 00000001C0013D4E: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C0013D52: mov     [r11-50h], rdi
 * 00000001C0013D56: mov     [r11-58h], rdx
 * 00000001C0013D5A: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C0013D5E: mov     [r11-60h], rdi
 * 00000001C0013D62: mov     [r11-68h], rdx
 * 00000001C0013D66: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C0013D6A: mov     [r11-70h], rsi
 * 00000001C0013D6E: mov     [r11-78h], rdx
 * 00000001C0013D72: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C0013D76: mov     [r11-80h], rdi
 * 00000001C0013D7A: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0013D7F: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C0013D83: mov     [rsp+0B0h+var_88], rsi
 * 00000001C0013D88: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0013D8D: lea     edx, [rdi+27h]
 * 00000001C0013D90: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013D96: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0013D9F: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C0013DA3: mov     [rsp+0B0h+var_10], rdi
 * 00000001C0013DAB: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0013DB2: mov     [rsp+0B0h+var_18], rax
 * 00000001C0013DBA: mov     r8d, 9
 * 00000001C0013DC0: mov     [rsp+0B0h+var_20], rdi
 * 00000001C0013DC8: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0013DCC: mov     [rsp+0B0h+var_28], rax
 * 00000001C0013DD4: mov     edx, edi
 * 00000001C0013DD6: mov     [rsp+0B0h+var_30], rdi
 * 00000001C0013DDE: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0013DE2: mov     [rsp+0B0h+var_38], rax
 * 00000001C0013DE7: mov     rcx, rbx
 * 00000001C0013DEA: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0013DEF: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0013DF3: mov     [rsp+0B0h+var_48], rax
 * 00000001C0013DF8: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0013DFC: mov     [rsp+0B0h+var_50], rdi
 * 00000001C0013E01: mov     [rsp+0B0h+var_58], rax
 * 00000001C0013E06: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0013E0A: mov     [rsp+0B0h+var_60], rsi
 * 00000001C0013E0F: mov     [rsp+0B0h+var_68], rax
 * 00000001C0013E14: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0013E18: mov     [rsp+0B0h+var_70], rdi
 * 00000001C0013E1D: mov     [rsp+0B0h+var_78], rax
 * 00000001C0013E22: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0013E26: mov     [rsp+0B0h+var_80], rsi
 * 00000001C0013E2B: mov     [rsp+0B0h+var_88], rax
 * 00000001C0013E30: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0013E36: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013E3D: nop     dword ptr [rax+rax+00h]
 * 00000001C0013E42: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0013E4A: mov     rbx, [r11+10h]
 * 00000001C0013E4E: mov     rsi, [r11+18h]
 * 00000001C0013E52: mov     rdi, [r11+20h]
 * 00000001C0013E56: mov     r14, [r11+28h]
 * 00000001C0013E5A: mov     rsp, r11
 * 00000001C0013E5D: pop     rbp
 * 00000001C0013E5E: retn
 */
