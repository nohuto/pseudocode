/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C000AEF0
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C000AEF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000AEF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000AEF0: mov     [rsp+arg_0], rbx
 * 00000001C000AEF5: mov     [rsp+arg_8], rsi
 * 00000001C000AEFA: push    rdi
 * 00000001C000AEFB: sub     rsp, 0B0h
 * 00000001C000AF02: mov     rsi, rcx
 * 00000001C000AF05: movzx   edi, r9w
 * 00000001C000AF09: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000AF10: movzx   ebx, dl
 * 00000001C000AF13: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000AF1A: jnz     loc_1C0016E16
 * 00000001C000AF20: mov     [rsp+0B8h+var_10], 0
 * 00000001C000AF2C: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C000AF34: mov     [rsp+0B8h+var_18], 4
 * 00000001C000AF40: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C000AF47: mov     [rsp+0B8h+var_20], rax
 * 00000001C000AF4F: mov     r8d, 9
 * 00000001C000AF55: mov     [rsp+0B8h+var_28], 4
 * 00000001C000AF61: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C000AF69: mov     [rsp+0B8h+var_30], rax
 * 00000001C000AF71: mov     edx, ebx
 * 00000001C000AF73: mov     [rsp+0B8h+var_38], 4
 * 00000001C000AF7F: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C000AF87: mov     [rsp+0B8h+var_40], rax
 * 00000001C000AF8C: mov     rcx, rsi
 * 00000001C000AF8F: mov     [rsp+0B8h+var_48], 4
 * 00000001C000AF98: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C000AFA0: mov     [rsp+0B8h+var_50], rax
 * 00000001C000AFA5: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C000AFAD: mov     [rsp+0B8h+var_58], 4
 * 00000001C000AFB6: mov     [rsp+0B8h+var_60], rax
 * 00000001C000AFBB: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C000AFC3: mov     [rsp+0B8h+var_68], 4
 * 00000001C000AFCC: mov     [rsp+0B8h+var_70], rax
 * 00000001C000AFD1: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C000AFD9: mov     [rsp+0B8h+var_78], 4
 * 00000001C000AFE2: mov     [rsp+0B8h+var_80], rax
 * 00000001C000AFE7: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C000AFEF: mov     [rsp+0B8h+var_88], 8
 * 00000001C000AFF8: mov     [rsp+0B8h+var_90], rax
 * 00000001C000AFFD: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C000B002: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B009: nop     dword ptr [rax+rax+00h]
 * 00000001C000B00E: lea     r11, [rsp+0B8h+var_8]
 * 00000001C000B016: mov     rbx, [r11+10h]
 * 00000001C000B01A: mov     rsi, [r11+18h]
 * 00000001C000B01E: mov     rsp, r11
 * 00000001C000B021: pop     rdi
 * 00000001C000B022: retn
 * 00000001C0016E16: cmp     [rcx+29h], bl
 * 00000001C0016E19: jb      loc_1C000AF20
 * 00000001C0016E1F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016E26: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0016E2E: mov     rcx, [rcx+18h]
 * 00000001C0016E32: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0016E39: mov     [rsp+0B8h+var_18], 0
 * 00000001C0016E45: mov     r9d, edi
 * 00000001C0016E48: mov     [rsp+0B8h+var_20], 4
 * 00000001C0016E54: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0016E5C: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0016E64: mov     [rsp+0B8h+var_30], 4
 * 00000001C0016E70: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0016E78: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0016E80: mov     [rsp+0B8h+var_40], 4
 * 00000001C0016E89: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0016E8E: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C0016E96: mov     [rsp+0B8h+var_50], 4
 * 00000001C0016E9F: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0016EA4: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0016EAC: mov     [rsp+0B8h+var_60], 4
 * 00000001C0016EB5: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0016EBA: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0016EC2: mov     [rsp+0B8h+var_70], 4
 * 00000001C0016ECB: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0016ED0: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0016ED8: mov     [rsp+0B8h+var_80], 4
 * 00000001C0016EE1: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0016EE6: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0016EEE: mov     [rsp+0B8h+var_90], 8
 * 00000001C0016EF7: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0016EFC: mov     edx, 2Bh ; '+'
 * 00000001C0016F01: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016F07: nop
 * 00000001C0016F08: jmp     loc_1C000AF20
 */
