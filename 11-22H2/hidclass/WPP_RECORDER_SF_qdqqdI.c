/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C000BC00
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C000B980 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C000BC00
 * Reason: Hex-Rays returned no pseudocode for 0x1C000BC00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000BC00: mov     [rsp+arg_0], rbx
 * 00000001C000BC05: push    rsi
 * 00000001C000BC06: sub     rsp, 90h
 * 00000001C000BC0D: mov     rbx, rcx
 * 00000001C000BC10: mov     esi, 0Bh
 * 00000001C000BC15: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000BC1C: mov     eax, [rcx+2Ch]
 * 00000001C000BC1F: test    al, 20h
 * 00000001C000BC21: jnz     loc_1C0016FB4
 * 00000001C000BC27: mov     [rsp+98h+var_10], 0
 * 00000001C000BC33: lea     rax, [rsp+98h+arg_50]
 * 00000001C000BC3B: mov     [rsp+98h+var_18], 8
 * 00000001C000BC47: lea     r9, WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids
 * 00000001C000BC4E: mov     [rsp+98h+var_20], rax
 * 00000001C000BC53: mov     edx, 4
 * 00000001C000BC58: mov     [rsp+98h+var_28], 4
 * 00000001C000BC61: lea     rax, [rsp+98h+arg_48]
 * 00000001C000BC69: mov     [rsp+98h+var_30], rax
 * 00000001C000BC6E: mov     rcx, rbx
 * 00000001C000BC71: mov     [rsp+98h+var_38], 8
 * 00000001C000BC7A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000BC82: mov     [rsp+98h+var_40], rax
 * 00000001C000BC87: lea     r8d, [rdx+2]
 * 00000001C000BC8B: mov     [rsp+98h+var_48], 8
 * 00000001C000BC94: lea     rax, [rsp+98h+arg_38]
 * 00000001C000BC9C: mov     [rsp+98h+var_50], rax
 * 00000001C000BCA1: lea     rax, [rsp+98h+arg_30]
 * 00000001C000BCA9: mov     [rsp+98h+var_58], 4
 * 00000001C000BCB2: mov     [rsp+98h+var_60], rax
 * 00000001C000BCB7: lea     rax, [rsp+98h+arg_28]
 * 00000001C000BCBF: mov     [rsp+98h+var_68], 8
 * 00000001C000BCC8: mov     [rsp+98h+var_70], rax
 * 00000001C000BCCD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000BCD2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000BCD9: nop     dword ptr [rax+rax+00h]
 * 00000001C000BCDE: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000BCE6: add     rsp, 90h
 * 00000001C000BCED: pop     rsi
 * 00000001C000BCEE: retn
 * 00000001C0016FB4: cmp     byte ptr [rcx+29h], 4
 * 00000001C0016FB8: jb      loc_1C000BC27
 * 00000001C0016FBE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016FC5: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0016FCD: mov     rcx, [rcx+18h]
 * 00000001C0016FD1: lea     r8, WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids
 * 00000001C0016FD8: mov     [rsp+98h+var_18], 0
 * 00000001C0016FE4: mov     r9d, esi
 * 00000001C0016FE7: mov     [rsp+98h+var_20], 8
 * 00000001C0016FF0: mov     [rsp+98h+var_28], rdx
 * 00000001C0016FF5: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0016FFD: mov     [rsp+98h+var_30], 4
 * 00000001C0017006: mov     [rsp+98h+var_38], rdx
 * 00000001C001700B: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0017013: mov     [rsp+98h+var_40], 8
 * 00000001C001701C: mov     [rsp+98h+var_48], rdx
 * 00000001C0017021: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0017029: mov     [rsp+98h+var_50], 8
 * 00000001C0017032: mov     [rsp+98h+var_58], rdx
 * 00000001C0017037: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001703F: mov     [rsp+98h+var_60], 4
 * 00000001C0017048: mov     [rsp+98h+var_68], rdx
 * 00000001C001704D: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0017055: mov     [rsp+98h+var_70], 8
 * 00000001C001705E: mov     [rsp+98h+var_78], rdx
 * 00000001C0017063: mov     edx, 2Bh ; '+'
 * 00000001C0017068: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001706E: nop
 * 00000001C001706F: jmp     loc_1C000BC27
 */
