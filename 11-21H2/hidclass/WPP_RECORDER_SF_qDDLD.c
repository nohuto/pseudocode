/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0003EF8
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C90 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0003EF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003EF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003EF8: mov     [rsp+arg_0], rbx
 * 00000001C0003EFD: mov     [rsp+arg_8], rbp
 * 00000001C0003F02: push    rdi
 * 00000001C0003F03: sub     rsp, 80h
 * 00000001C0003F0A: mov     rbx, rcx
 * 00000001C0003F0D: mov     edi, 4
 * 00000001C0003F12: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003F19: lea     ebp, [rdi+10h]
 * 00000001C0003F1C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0003F23: jnz     loc_1C0016442
 * 00000001C0003F29: and     [rsp+88h+var_10], 0
 * 00000001C0003F2F: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003F37: mov     [rsp+88h+var_18], rdi
 * 00000001C0003F3C: lea     r9, WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids
 * 00000001C0003F43: mov     [rsp+88h+var_20], rax
 * 00000001C0003F48: mov     r8d, 9
 * 00000001C0003F4E: mov     [rsp+88h+var_28], rdi
 * 00000001C0003F53: lea     rax, [rsp+88h+arg_40]
 * 00000001C0003F5B: mov     [rsp+88h+var_30], rax
 * 00000001C0003F60: mov     edx, edi
 * 00000001C0003F62: mov     [rsp+88h+var_38], rdi
 * 00000001C0003F67: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003F6F: mov     [rsp+88h+var_40], rax
 * 00000001C0003F74: mov     rcx, rbx
 * 00000001C0003F77: mov     [rsp+88h+var_48], rdi
 * 00000001C0003F7C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003F84: mov     [rsp+88h+var_50], rax
 * 00000001C0003F89: lea     rax, [rsp+88h+arg_28]
 * 00000001C0003F91: mov     [rsp+88h+var_58], 8
 * 00000001C0003F9A: mov     [rsp+88h+var_60], rax
 * 00000001C0003F9F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0003FA4: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003FAB: nop     dword ptr [rax+rax+00h]
 * 00000001C0003FB0: lea     r11, [rsp+88h+var_8]
 * 00000001C0003FB8: mov     rbx, [r11+10h]
 * 00000001C0003FBC: mov     rbp, [r11+18h]
 * 00000001C0003FC0: mov     rsp, r11
 * 00000001C0003FC3: pop     rdi
 * 00000001C0003FC4: retn
 * 00000001C0016442: cmp     [rcx+29h], dil
 * 00000001C0016446: jb      loc_1C0003F29
 * 00000001C001644C: and     [rsp+88h+var_18], 0
 * 00000001C0016452: lea     rdx, [rsp+88h+arg_48]
 * 00000001C001645A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016461: lea     r8, WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids
 * 00000001C0016468: mov     rcx, [rcx+18h]
 * 00000001C001646C: mov     [rsp+88h+var_20], rdi
 * 00000001C0016471: mov     [rsp+88h+var_28], rdx
 * 00000001C0016476: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001647E: mov     [rsp+88h+var_30], rdi
 * 00000001C0016483: mov     [rsp+88h+var_38], rdx
 * 00000001C0016488: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0016490: mov     [rsp+88h+var_40], rdi
 * 00000001C0016495: mov     [rsp+88h+var_48], rdx
 * 00000001C001649A: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00164A2: mov     [rsp+88h+var_50], rdi
 * 00000001C00164A7: mov     [rsp+88h+var_58], rdx
 * 00000001C00164AC: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00164B4: mov     [rsp+88h+var_60], 8
 * 00000001C00164BD: mov     [rsp+88h+var_68], rdx
 * 00000001C00164C2: mov     edx, 2Bh ; '+'
 * 00000001C00164C7: movzx   r9d, bp
 * 00000001C00164CB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00164D1: nop
 * 00000001C00164D2: jmp     loc_1C0003F29
 */
