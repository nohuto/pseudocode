/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C0009E70
 * Callers:
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000EDCC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022300 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C0009E70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009E70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009E70: mov     [rsp+arg_0], rbx
 * 00000001C0009E75: mov     [rsp+arg_8], rbp
 * 00000001C0009E7A: mov     [rsp+arg_10], rsi
 * 00000001C0009E7F: mov     [rsp+arg_18], rdi
 * 00000001C0009E84: push    r15
 * 00000001C0009E86: sub     rsp, 70h
 * 00000001C0009E8A: mov     ebx, r8d
 * 00000001C0009E8D: mov     r15, rcx
 * 00000001C0009E90: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009E97: mov     edi, r8d
 * 00000001C0009E9A: shr     rdi, 10h
 * 00000001C0009E9E: lea     r11d, [rbx-1]
 * 00000001C0009EA2: movzx   ebp, r9w
 * 00000001C0009EA6: mov     r8d, r11d
 * 00000001C0009EA9: movzx   esi, dl
 * 00000001C0009EAC: shr     r8, 5
 * 00000001C0009EB0: and     r11d, 1Fh
 * 00000001C0009EB4: and     r8d, 7FFh
 * 00000001C0009EBB: lea     rax, [rdi+rdi*4]
 * 00000001C0009EBF: lea     r10, [r8+rax*4]
 * 00000001C0009EC3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0009EC8: bt      eax, r11d
 * 00000001C0009ECC: jb      loc_1C0016000
 * 00000001C0009ED2: mov     r9, [rsp+78h+arg_20]
 * 00000001C0009EDA: lea     rax, [rsp+78h+arg_40]
 * 00000001C0009EE2: mov     [rsp+78h+var_10], 0
 * 00000001C0009EEB: mov     r8d, ebx
 * 00000001C0009EEE: mov     [rsp+78h+var_18], 8
 * 00000001C0009EF7: mov     edx, esi
 * 00000001C0009EF9: mov     [rsp+78h+var_20], rax
 * 00000001C0009EFE: mov     rcx, r15
 * 00000001C0009F01: mov     [rsp+78h+var_28], 8
 * 00000001C0009F0A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0009F12: mov     [rsp+78h+var_30], rax
 * 00000001C0009F17: lea     rax, [rsp+78h+arg_30]
 * 00000001C0009F1F: mov     [rsp+78h+var_38], 4
 * 00000001C0009F28: mov     [rsp+78h+var_40], rax
 * 00000001C0009F2D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0009F35: mov     [rsp+78h+var_48], 8
 * 00000001C0009F3E: mov     [rsp+78h+var_50], rax
 * 00000001C0009F43: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0009F48: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009F4F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009F54: lea     r11, [rsp+78h+var_8]
 * 00000001C0009F59: mov     rbx, [r11+10h]
 * 00000001C0009F5D: mov     rbp, [r11+18h]
 * 00000001C0009F61: mov     rsi, [r11+20h]
 * 00000001C0009F65: mov     rdi, [r11+28h]
 * 00000001C0009F69: mov     rsp, r11
 * 00000001C0009F6C: pop     r15
 * 00000001C0009F6E: retn
 * 00000001C0016000: lea     rax, [rdi+rdi*4]
 * 00000001C0016004: shl     rax, 4
 * 00000001C0016008: add     rcx, rax
 * 00000001C001600B: cmp     [rcx+29h], sil
 * 00000001C001600F: jb      loc_1C0009ED2
 * 00000001C0016015: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001601C: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0016024: mov     r8, [rsp+78h+arg_20]
 * 00000001C001602C: mov     r9d, ebp
 * 00000001C001602F: mov     rcx, [rcx+18h]
 * 00000001C0016033: mov     [rsp+78h+var_18], 0
 * 00000001C001603C: mov     [rsp+78h+var_20], 8
 * 00000001C0016045: mov     [rsp+78h+var_28], rdx
 * 00000001C001604A: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016052: mov     [rsp+78h+var_30], 8
 * 00000001C001605B: mov     [rsp+78h+var_38], rdx
 * 00000001C0016060: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0016068: mov     [rsp+78h+var_40], 4
 * 00000001C0016071: mov     [rsp+78h+var_48], rdx
 * 00000001C0016076: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001607E: mov     [rsp+78h+var_50], 8
 * 00000001C0016087: mov     [rsp+78h+var_58], rdx
 * 00000001C001608C: mov     edx, 2Bh ; '+'
 * 00000001C0016091: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016097: nop
 * 00000001C0016098: jmp     loc_1C0009ED2
 */
