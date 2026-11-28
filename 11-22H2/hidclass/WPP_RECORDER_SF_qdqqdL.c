/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C0007880
 * Callers:
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C0007880
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007880
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007880: mov     [rsp+arg_0], rbx
 * 00000001C0007885: push    rsi
 * 00000001C0007886: sub     rsp, 90h
 * 00000001C000788D: mov     rbx, rcx
 * 00000001C0007890: mov     esi, 65h ; 'e'
 * 00000001C0007895: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000789C: mov     eax, [rcx+2Ch]
 * 00000001C000789F: test    al, al
 * 00000001C00078A1: js      loc_1C00164CE
 * 00000001C00078A7: mov     [rsp+98h+var_10], 0
 * 00000001C00078B3: lea     rax, [rsp+98h+arg_50]
 * 00000001C00078BB: mov     [rsp+98h+var_18], 4
 * 00000001C00078C7: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00078CE: mov     [rsp+98h+var_20], rax
 * 00000001C00078D3: mov     edx, 4
 * 00000001C00078D8: mov     [rsp+98h+var_28], 4
 * 00000001C00078E1: lea     rax, [rsp+98h+arg_48]
 * 00000001C00078E9: mov     [rsp+98h+var_30], rax
 * 00000001C00078EE: mov     rcx, rbx
 * 00000001C00078F1: mov     [rsp+98h+var_38], 8
 * 00000001C00078FA: lea     rax, [rsp+98h+arg_40]
 * 00000001C0007902: mov     [rsp+98h+var_40], rax
 * 00000001C0007907: lea     r8d, [rdx+4]
 * 00000001C000790B: mov     [rsp+98h+var_48], 8
 * 00000001C0007914: lea     rax, [rsp+98h+arg_38]
 * 00000001C000791C: mov     [rsp+98h+var_50], rax
 * 00000001C0007921: lea     rax, [rsp+98h+arg_30]
 * 00000001C0007929: mov     [rsp+98h+var_58], 4
 * 00000001C0007932: mov     [rsp+98h+var_60], rax
 * 00000001C0007937: lea     rax, [rsp+98h+arg_28]
 * 00000001C000793F: mov     [rsp+98h+var_68], 8
 * 00000001C0007948: mov     [rsp+98h+var_70], rax
 * 00000001C000794D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0007952: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007959: nop     dword ptr [rax+rax+00h]
 * 00000001C000795E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0007966: add     rsp, 90h
 * 00000001C000796D: pop     rsi
 * 00000001C000796E: retn
 * 00000001C00164CE: cmp     byte ptr [rcx+29h], 4
 * 00000001C00164D2: jb      loc_1C00078A7
 * 00000001C00164D8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00164DF: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00164E7: mov     rcx, [rcx+18h]
 * 00000001C00164EB: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00164F2: mov     [rsp+98h+var_18], 0
 * 00000001C00164FE: mov     r9d, esi
 * 00000001C0016501: mov     [rsp+98h+var_20], 4
 * 00000001C001650A: mov     [rsp+98h+var_28], rdx
 * 00000001C001650F: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0016517: mov     [rsp+98h+var_30], 4
 * 00000001C0016520: mov     [rsp+98h+var_38], rdx
 * 00000001C0016525: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001652D: mov     [rsp+98h+var_40], 8
 * 00000001C0016536: mov     [rsp+98h+var_48], rdx
 * 00000001C001653B: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0016543: mov     [rsp+98h+var_50], 8
 * 00000001C001654C: mov     [rsp+98h+var_58], rdx
 * 00000001C0016551: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0016559: mov     [rsp+98h+var_60], 4
 * 00000001C0016562: mov     [rsp+98h+var_68], rdx
 * 00000001C0016567: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001656F: mov     [rsp+98h+var_70], 8
 * 00000001C0016578: mov     [rsp+98h+var_78], rdx
 * 00000001C001657D: mov     edx, 2Bh ; '+'
 * 00000001C0016582: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016588: nop
 * 00000001C0016589: jmp     loc_1C00078A7
 */
