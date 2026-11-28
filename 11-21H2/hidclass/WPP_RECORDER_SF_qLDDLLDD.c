/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008BE0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008BE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008BE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008BE0: mov     [rsp+arg_0], rbx
 * 00000001C0008BE5: push    rsi
 * 00000001C0008BE6: sub     rsp, 0B0h
 * 00000001C0008BED: mov     rbx, rcx
 * 00000001C0008BF0: mov     esi, 2Dh ; '-'
 * 00000001C0008BF5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008BFC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008C03: jnz     loc_1C0015D64
 * 00000001C0008C09: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008C15: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008C1D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008C29: lea     r9, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0008C30: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008C38: mov     edx, 4
 * 00000001C0008C3D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008C49: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008C51: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008C59: mov     rcx, rbx
 * 00000001C0008C5C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008C68: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008C70: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008C75: lea     r8d, [rdx+5]
 * 00000001C0008C79: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008C82: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008C8A: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008C8F: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008C97: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008CA0: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008CA5: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008CAD: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008CB6: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008CBB: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008CC3: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008CCC: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008CD1: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008CD9: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008CE2: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008CE7: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0008CEC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008CF3: nop     dword ptr [rax+rax+00h]
 * 00000001C0008CF8: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0008D00: add     rsp, 0B0h
 * 00000001C0008D07: pop     rsi
 * 00000001C0008D08: retn
 * 00000001C0015D64: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015D68: jb      loc_1C0008C09
 * 00000001C0015D6E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015D75: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0015D7D: mov     rcx, [rcx+18h]
 * 00000001C0015D81: lea     r8, WPP_d4784616578b32a4c485cebac23f322c_Traceguids
 * 00000001C0015D88: mov     [rsp+0B8h+var_18], 0
 * 00000001C0015D94: mov     [rsp+0B8h+var_20], 4
 * 00000001C0015DA0: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0015DA8: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0015DB0: mov     [rsp+0B8h+var_30], 4
 * 00000001C0015DBC: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0015DC4: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0015DCC: mov     [rsp+0B8h+var_40], 4
 * 00000001C0015DD5: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0015DDA: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C0015DE2: mov     [rsp+0B8h+var_50], 4
 * 00000001C0015DEB: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0015DF0: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0015DF8: mov     [rsp+0B8h+var_60], 4
 * 00000001C0015E01: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0015E06: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0015E0E: mov     [rsp+0B8h+var_70], 4
 * 00000001C0015E17: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015E1C: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0015E24: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015E2D: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0015E32: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015E3A: mov     [rsp+0B8h+var_90], 8
 * 00000001C0015E43: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0015E48: mov     edx, 2Bh ; '+'
 * 00000001C0015E4D: movzx   r9d, si
 * 00000001C0015E51: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015E57: nop
 * 00000001C0015E58: jmp     loc_1C0008C09
 */
