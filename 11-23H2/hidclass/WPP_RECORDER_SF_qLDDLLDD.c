/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C000A610
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C000A610
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A610
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A610: mov     [rsp+arg_0], rbx
 * 00000001C000A615: push    rsi
 * 00000001C000A616: sub     rsp, 0B0h
 * 00000001C000A61D: mov     rbx, rcx
 * 00000001C000A620: mov     esi, 2Eh ; '.'
 * 00000001C000A625: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A62C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000A633: jnz     loc_1C0016D1E
 * 00000001C000A639: mov     [rsp+0B8h+var_10], 0
 * 00000001C000A645: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C000A64D: mov     [rsp+0B8h+var_18], 4
 * 00000001C000A659: lea     r9, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C000A660: mov     [rsp+0B8h+var_20], rax
 * 00000001C000A668: mov     edx, 4
 * 00000001C000A66D: mov     [rsp+0B8h+var_28], 4
 * 00000001C000A679: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C000A681: mov     [rsp+0B8h+var_30], rax
 * 00000001C000A689: mov     rcx, rbx
 * 00000001C000A68C: mov     [rsp+0B8h+var_38], 4
 * 00000001C000A698: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C000A6A0: mov     [rsp+0B8h+var_40], rax
 * 00000001C000A6A5: lea     r8d, [rdx+5]
 * 00000001C000A6A9: mov     [rsp+0B8h+var_48], 4
 * 00000001C000A6B2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C000A6BA: mov     [rsp+0B8h+var_50], rax
 * 00000001C000A6BF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C000A6C7: mov     [rsp+0B8h+var_58], 4
 * 00000001C000A6D0: mov     [rsp+0B8h+var_60], rax
 * 00000001C000A6D5: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C000A6DD: mov     [rsp+0B8h+var_68], 4
 * 00000001C000A6E6: mov     [rsp+0B8h+var_70], rax
 * 00000001C000A6EB: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C000A6F3: mov     [rsp+0B8h+var_78], 4
 * 00000001C000A6FC: mov     [rsp+0B8h+var_80], rax
 * 00000001C000A701: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C000A709: mov     [rsp+0B8h+var_88], 8
 * 00000001C000A712: mov     [rsp+0B8h+var_90], rax
 * 00000001C000A717: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C000A71C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A723: nop     dword ptr [rax+rax+00h]
 * 00000001C000A728: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C000A730: add     rsp, 0B0h
 * 00000001C000A737: pop     rsi
 * 00000001C000A738: retn
 * 00000001C0016D1E: cmp     byte ptr [rcx+29h], 4
 * 00000001C0016D22: jb      loc_1C000A639
 * 00000001C0016D28: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016D2F: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0016D37: mov     rcx, [rcx+18h]
 * 00000001C0016D3B: lea     r8, WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids
 * 00000001C0016D42: mov     [rsp+0B8h+var_18], 0
 * 00000001C0016D4E: mov     r9d, esi
 * 00000001C0016D51: mov     [rsp+0B8h+var_20], 4
 * 00000001C0016D5D: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0016D65: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0016D6D: mov     [rsp+0B8h+var_30], 4
 * 00000001C0016D79: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0016D81: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0016D89: mov     [rsp+0B8h+var_40], 4
 * 00000001C0016D92: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0016D97: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C0016D9F: mov     [rsp+0B8h+var_50], 4
 * 00000001C0016DA8: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0016DAD: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0016DB5: mov     [rsp+0B8h+var_60], 4
 * 00000001C0016DBE: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0016DC3: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0016DCB: mov     [rsp+0B8h+var_70], 4
 * 00000001C0016DD4: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0016DD9: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0016DE1: mov     [rsp+0B8h+var_80], 4
 * 00000001C0016DEA: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0016DEF: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0016DF7: mov     [rsp+0B8h+var_90], 8
 * 00000001C0016E00: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0016E05: mov     edx, 2Bh ; '+'
 * 00000001C0016E0A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016E10: nop
 * 00000001C0016E11: jmp     loc_1C000A639
 */
