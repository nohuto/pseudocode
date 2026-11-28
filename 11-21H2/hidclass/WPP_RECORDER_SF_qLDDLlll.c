/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0008D10
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008000 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0008D10
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008D10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008D10: mov     [rsp+arg_0], rbx
 * 00000001C0008D15: mov     [rsp+arg_8], rsi
 * 00000001C0008D1A: push    rdi
 * 00000001C0008D1B: sub     rsp, 0B0h
 * 00000001C0008D22: mov     rsi, rcx
 * 00000001C0008D25: movzx   edi, r9w
 * 00000001C0008D29: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008D30: movzx   ebx, dl
 * 00000001C0008D33: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008D3A: jnz     loc_1C0015E5E
 * 00000001C0008D40: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008D4C: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008D54: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008D60: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0008D67: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008D6F: mov     r8d, 9
 * 00000001C0008D75: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008D81: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008D89: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008D91: mov     edx, ebx
 * 00000001C0008D93: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008D9F: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008DA7: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008DAC: mov     rcx, rsi
 * 00000001C0008DAF: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008DB8: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008DC0: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008DC5: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008DCD: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008DD6: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008DDB: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008DE3: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008DEC: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008DF1: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008DF9: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008E02: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008E07: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008E0F: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008E18: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008E1D: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0008E22: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008E29: nop     dword ptr [rax+rax+00h]
 * 00000001C0008E2E: lea     r11, [rsp+0B8h+var_8]
 * 00000001C0008E36: mov     rbx, [r11+10h]
 * 00000001C0008E3A: mov     rsi, [r11+18h]
 * 00000001C0008E3E: mov     rsp, r11
 * 00000001C0008E41: pop     rdi
 * 00000001C0008E42: retn
 * 00000001C0015E5E: cmp     [rcx+29h], bl
 * 00000001C0015E61: jb      loc_1C0008D40
 * 00000001C0015E67: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015E6E: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0015E76: mov     rcx, [rcx+18h]
 * 00000001C0015E7A: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0015E81: mov     [rsp+0B8h+var_18], 0
 * 00000001C0015E8D: mov     r9d, edi
 * 00000001C0015E90: mov     [rsp+0B8h+var_20], 4
 * 00000001C0015E9C: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0015EA4: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0015EAC: mov     [rsp+0B8h+var_30], 4
 * 00000001C0015EB8: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0015EC0: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0015EC8: mov     [rsp+0B8h+var_40], 4
 * 00000001C0015ED1: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0015ED6: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C0015EDE: mov     [rsp+0B8h+var_50], 4
 * 00000001C0015EE7: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0015EEC: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0015EF4: mov     [rsp+0B8h+var_60], 4
 * 00000001C0015EFD: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0015F02: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0015F0A: mov     [rsp+0B8h+var_70], 4
 * 00000001C0015F13: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015F18: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0015F20: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015F29: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0015F2E: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015F36: mov     [rsp+0B8h+var_90], 8
 * 00000001C0015F3F: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0015F44: mov     edx, 2Bh ; '+'
 * 00000001C0015F49: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015F4F: nop
 * 00000001C0015F50: jmp     loc_1C0008D40
 */
