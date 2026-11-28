/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0019EE8
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0019EE8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019EE8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019EE8: mov     r11, rsp
 * 00000001C0019EEB: mov     [r11+8], rbx
 * 00000001C0019EEF: mov     [r11+10h], rsi
 * 00000001C0019EF3: mov     [r11+18h], rdi
 * 00000001C0019EF7: push    rbp
 * 00000001C0019EF8: lea     rbp, [r11-27h]
 * 00000001C0019EFC: sub     rsp, 90h
 * 00000001C0019F03: mov     rdi, rcx
 * 00000001C0019F06: movzx   ebx, r9w
 * 00000001C0019F0A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019F11: mov     esi, 8
 * 00000001C0019F16: mov     eax, [rcx+2Ch]
 * 00000001C0019F19: test    sil, al
 * 00000001C0019F1C: jz      short loc_1C0019F93
 * 00000001C0019F1E: cmp     byte ptr [rcx+29h], 3
 * 00000001C0019F22: jb      short loc_1C0019F93
 * 00000001C0019F24: and     qword ptr [r11-18h], 0
 * 00000001C0019F29: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019F2D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019F34: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0019F3B: mov     rcx, [rcx+18h]
 * 00000001C0019F3F: mov     r9d, ebx
 * 00000001C0019F42: mov     [r11-20h], rsi
 * 00000001C0019F46: mov     [r11-28h], rdx
 * 00000001C0019F4A: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019F4E: mov     [r11-30h], rsi
 * 00000001C0019F52: mov     [r11-38h], rdx
 * 00000001C0019F56: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0019F5A: mov     [r11-40h], rsi
 * 00000001C0019F5E: mov     [r11-48h], rdx
 * 00000001C0019F62: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0019F66: mov     [r11-50h], rsi
 * 00000001C0019F6A: mov     [r11-58h], rdx
 * 00000001C0019F6E: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019F72: mov     qword ptr [r11-60h], 4
 * 00000001C0019F7A: mov     [r11-68h], rdx
 * 00000001C0019F7E: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019F82: mov     [r11-70h], rsi
 * 00000001C0019F86: mov     [r11-78h], rdx
 * 00000001C0019F8A: lea     edx, [rsi+23h]
 * 00000001C0019F8D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019F93: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0019F9C: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0019FA0: mov     [rsp+90h+var_10], rsi
 * 00000001C0019FA8: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0019FAF: mov     [rsp+90h+var_18], rax
 * 00000001C0019FB4: mov     edx, 3
 * 00000001C0019FB9: mov     [rsp+90h+var_20], rsi
 * 00000001C0019FBE: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0019FC2: mov     [rsp+90h+var_28], rax
 * 00000001C0019FC7: mov     rcx, rdi
 * 00000001C0019FCA: mov     [rsp+90h+var_30], rsi
 * 00000001C0019FCF: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0019FD3: mov     [rsp+90h+var_38], rax
 * 00000001C0019FD8: lea     r8d, [rdx+1]
 * 00000001C0019FDC: mov     [rsp+90h+var_40], rsi
 * 00000001C0019FE1: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0019FE5: mov     [rsp+90h+var_48], rax
 * 00000001C0019FEA: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019FEE: mov     [rsp+90h+var_50], 4
 * 00000001C0019FF7: mov     [rsp+90h+var_58], rax
 * 00000001C0019FFC: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001A000: mov     [rsp+90h+var_60], rsi
 * 00000001C001A005: mov     [rsp+90h+var_68], rax
 * 00000001C001A00A: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C001A00F: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A016: nop     dword ptr [rax+rax+00h]
 * 00000001C001A01B: lea     r11, [rsp+90h+var_s0]
 * 00000001C001A023: mov     rbx, [r11+10h]
 * 00000001C001A027: mov     rsi, [r11+18h]
 * 00000001C001A02B: mov     rdi, [r11+20h]
 * 00000001C001A02F: mov     rsp, r11
 * 00000001C001A032: pop     rbp
 * 00000001C001A033: retn
 */
