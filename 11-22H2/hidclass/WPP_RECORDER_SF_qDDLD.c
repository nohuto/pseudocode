/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0003F58
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003CF0 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0003F58
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003F58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003F58: mov     [rsp+arg_0], rbx
 * 00000001C0003F5D: mov     [rsp+arg_8], rbp
 * 00000001C0003F62: push    rdi
 * 00000001C0003F63: sub     rsp, 80h
 * 00000001C0003F6A: mov     rbx, rcx
 * 00000001C0003F6D: mov     edi, 4
 * 00000001C0003F72: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003F79: lea     ebp, [rdi+10h]
 * 00000001C0003F7C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0003F83: jnz     loc_1C0015DC2
 * 00000001C0003F89: and     [rsp+88h+var_10], 0
 * 00000001C0003F8F: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003F97: mov     [rsp+88h+var_18], rdi
 * 00000001C0003F9C: lea     r9, WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids
 * 00000001C0003FA3: mov     [rsp+88h+var_20], rax
 * 00000001C0003FA8: mov     r8d, 9
 * 00000001C0003FAE: mov     [rsp+88h+var_28], rdi
 * 00000001C0003FB3: lea     rax, [rsp+88h+arg_40]
 * 00000001C0003FBB: mov     [rsp+88h+var_30], rax
 * 00000001C0003FC0: mov     edx, edi
 * 00000001C0003FC2: mov     [rsp+88h+var_38], rdi
 * 00000001C0003FC7: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003FCF: mov     [rsp+88h+var_40], rax
 * 00000001C0003FD4: mov     rcx, rbx
 * 00000001C0003FD7: mov     [rsp+88h+var_48], rdi
 * 00000001C0003FDC: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003FE4: mov     [rsp+88h+var_50], rax
 * 00000001C0003FE9: lea     rax, [rsp+88h+arg_28]
 * 00000001C0003FF1: mov     [rsp+88h+var_58], 8
 * 00000001C0003FFA: mov     [rsp+88h+var_60], rax
 * 00000001C0003FFF: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0004004: call    cs:__imp_WppAutoLogTrace
 * 00000001C000400B: nop     dword ptr [rax+rax+00h]
 * 00000001C0004010: lea     r11, [rsp+88h+var_8]
 * 00000001C0004018: mov     rbx, [r11+10h]
 * 00000001C000401C: mov     rbp, [r11+18h]
 * 00000001C0004020: mov     rsp, r11
 * 00000001C0004023: pop     rdi
 * 00000001C0004024: retn
 * 00000001C0015DC2: cmp     [rcx+29h], dil
 * 00000001C0015DC6: jb      loc_1C0003F89
 * 00000001C0015DCC: and     [rsp+88h+var_18], 0
 * 00000001C0015DD2: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0015DDA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0015DE1: lea     r8, WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids
 * 00000001C0015DE8: mov     rcx, [rcx+18h]
 * 00000001C0015DEC: mov     r9d, ebp
 * 00000001C0015DEF: mov     [rsp+88h+var_20], rdi
 * 00000001C0015DF4: mov     [rsp+88h+var_28], rdx
 * 00000001C0015DF9: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0015E01: mov     [rsp+88h+var_30], rdi
 * 00000001C0015E06: mov     [rsp+88h+var_38], rdx
 * 00000001C0015E0B: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015E13: mov     [rsp+88h+var_40], rdi
 * 00000001C0015E18: mov     [rsp+88h+var_48], rdx
 * 00000001C0015E1D: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015E25: mov     [rsp+88h+var_50], rdi
 * 00000001C0015E2A: mov     [rsp+88h+var_58], rdx
 * 00000001C0015E2F: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0015E37: mov     [rsp+88h+var_60], 8
 * 00000001C0015E40: mov     [rsp+88h+var_68], rdx
 * 00000001C0015E45: mov     edx, 2Bh ; '+'
 * 00000001C0015E4A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015E50: nop
 * 00000001C0015E51: jmp     loc_1C0003F89
 */
