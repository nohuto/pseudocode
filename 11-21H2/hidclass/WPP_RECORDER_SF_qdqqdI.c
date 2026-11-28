/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C000A4D0
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C000A240 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C000A4D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A4D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A4D0: mov     [rsp+arg_0], rbx
 * 00000001C000A4D5: push    rsi
 * 00000001C000A4D6: sub     rsp, 90h
 * 00000001C000A4DD: mov     rbx, rcx
 * 00000001C000A4E0: mov     esi, 0Bh
 * 00000001C000A4E5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A4EC: mov     eax, [rcx+2Ch]
 * 00000001C000A4EF: test    al, 20h
 * 00000001C000A4F1: jnz     loc_1C0016152
 * 00000001C000A4F7: mov     [rsp+98h+var_10], 0
 * 00000001C000A503: lea     rax, [rsp+98h+arg_50]
 * 00000001C000A50B: mov     [rsp+98h+var_18], 8
 * 00000001C000A517: lea     r9, WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids
 * 00000001C000A51E: mov     [rsp+98h+var_20], rax
 * 00000001C000A523: mov     edx, 4
 * 00000001C000A528: mov     [rsp+98h+var_28], 4
 * 00000001C000A531: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A539: mov     [rsp+98h+var_30], rax
 * 00000001C000A53E: mov     rcx, rbx
 * 00000001C000A541: mov     [rsp+98h+var_38], 8
 * 00000001C000A54A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A552: mov     [rsp+98h+var_40], rax
 * 00000001C000A557: lea     r8d, [rdx+2]
 * 00000001C000A55B: mov     [rsp+98h+var_48], 8
 * 00000001C000A564: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A56C: mov     [rsp+98h+var_50], rax
 * 00000001C000A571: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A579: mov     [rsp+98h+var_58], 4
 * 00000001C000A582: mov     [rsp+98h+var_60], rax
 * 00000001C000A587: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A58F: mov     [rsp+98h+var_68], 8
 * 00000001C000A598: mov     [rsp+98h+var_70], rax
 * 00000001C000A59D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A5A2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A5A9: nop     dword ptr [rax+rax+00h]
 * 00000001C000A5AE: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A5B6: add     rsp, 90h
 * 00000001C000A5BD: pop     rsi
 * 00000001C000A5BE: retn
 * 00000001C0016152: cmp     byte ptr [rcx+29h], 4
 * 00000001C0016156: jb      loc_1C000A4F7
 * 00000001C001615C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016163: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001616B: mov     rcx, [rcx+18h]
 * 00000001C001616F: lea     r8, WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids
 * 00000001C0016176: mov     [rsp+98h+var_18], 0
 * 00000001C0016182: mov     [rsp+98h+var_20], 8
 * 00000001C001618B: mov     [rsp+98h+var_28], rdx
 * 00000001C0016190: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0016198: mov     [rsp+98h+var_30], 4
 * 00000001C00161A1: mov     [rsp+98h+var_38], rdx
 * 00000001C00161A6: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00161AE: mov     [rsp+98h+var_40], 8
 * 00000001C00161B7: mov     [rsp+98h+var_48], rdx
 * 00000001C00161BC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00161C4: mov     [rsp+98h+var_50], 8
 * 00000001C00161CD: mov     [rsp+98h+var_58], rdx
 * 00000001C00161D2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C00161DA: mov     [rsp+98h+var_60], 4
 * 00000001C00161E3: mov     [rsp+98h+var_68], rdx
 * 00000001C00161E8: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00161F0: mov     [rsp+98h+var_70], 8
 * 00000001C00161F9: mov     [rsp+98h+var_78], rdx
 * 00000001C00161FE: mov     edx, 2Bh ; '+'
 * 00000001C0016203: movzx   r9d, si
 * 00000001C0016207: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001620D: nop
 * 00000001C001620E: jmp     loc_1C000A4F7
 */
