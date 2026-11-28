/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C000A110
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 *     HidpCancelReadIrp @ 0x1C0005370 (HidpCancelReadIrp.c)
 *     HidpWriteReport @ 0x1C0005E40 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0009F80 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000EDCC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0017EC8 (CompleteAllPendingReadsForPdo.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022300 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C000A110
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A110
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A110: mov     [rsp+arg_0], rbx
 * 00000001C000A115: mov     [rsp+arg_8], rbp
 * 00000001C000A11A: mov     [rsp+arg_10], rsi
 * 00000001C000A11F: mov     [rsp+arg_18], rdi
 * 00000001C000A124: push    r15
 * 00000001C000A126: sub     rsp, 80h
 * 00000001C000A12D: mov     ebx, r8d
 * 00000001C000A130: mov     r15, rcx
 * 00000001C000A133: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A13A: mov     edi, r8d
 * 00000001C000A13D: shr     rdi, 10h
 * 00000001C000A141: lea     r11d, [rbx-1]
 * 00000001C000A145: movzx   ebp, r9w
 * 00000001C000A149: mov     r8d, r11d
 * 00000001C000A14C: movzx   esi, dl
 * 00000001C000A14F: shr     r8, 5
 * 00000001C000A153: and     r11d, 1Fh
 * 00000001C000A157: and     r8d, 7FFh
 * 00000001C000A15E: lea     rax, [rdi+rdi*4]
 * 00000001C000A162: lea     r10, [r8+rax*4]
 * 00000001C000A166: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A16B: bt      eax, r11d
 * 00000001C000A16F: jb      loc_1C001609E
 * 00000001C000A175: mov     r9, [rsp+88h+arg_20]
 * 00000001C000A17D: lea     rax, [rsp+88h+arg_48]
 * 00000001C000A185: mov     [rsp+88h+var_10], 0
 * 00000001C000A18E: mov     r8d, ebx
 * 00000001C000A191: mov     [rsp+88h+var_18], 4
 * 00000001C000A19A: mov     edx, esi
 * 00000001C000A19C: mov     [rsp+88h+var_20], rax
 * 00000001C000A1A1: mov     rcx, r15
 * 00000001C000A1A4: mov     [rsp+88h+var_28], 8
 * 00000001C000A1AD: lea     rax, [rsp+88h+arg_40]
 * 00000001C000A1B5: mov     [rsp+88h+var_30], rax
 * 00000001C000A1BA: lea     rax, [rsp+88h+arg_38]
 * 00000001C000A1C2: mov     [rsp+88h+var_38], 8
 * 00000001C000A1CB: mov     [rsp+88h+var_40], rax
 * 00000001C000A1D0: lea     rax, [rsp+88h+arg_30]
 * 00000001C000A1D8: mov     [rsp+88h+var_48], 4
 * 00000001C000A1E1: mov     [rsp+88h+var_50], rax
 * 00000001C000A1E6: lea     rax, [rsp+88h+arg_28]
 * 00000001C000A1EE: mov     [rsp+88h+var_58], 8
 * 00000001C000A1F7: mov     [rsp+88h+var_60], rax
 * 00000001C000A1FC: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000A201: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A208: nop     dword ptr [rax+rax+00h]
 * 00000001C000A20D: lea     r11, [rsp+88h+var_8]
 * 00000001C000A215: mov     rbx, [r11+10h]
 * 00000001C000A219: mov     rbp, [r11+18h]
 * 00000001C000A21D: mov     rsi, [r11+20h]
 * 00000001C000A221: mov     rdi, [r11+28h]
 * 00000001C000A225: mov     rsp, r11
 * 00000001C000A228: pop     r15
 * 00000001C000A22A: retn
 * 00000001C001609E: lea     rax, [rdi+rdi*4]
 * 00000001C00160A2: shl     rax, 4
 * 00000001C00160A6: add     rcx, rax
 * 00000001C00160A9: cmp     [rcx+29h], sil
 * 00000001C00160AD: jb      loc_1C000A175
 * 00000001C00160B3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00160BA: lea     rdx, [rsp+88h+arg_48]
 * 00000001C00160C2: mov     r8, [rsp+88h+arg_20]
 * 00000001C00160CA: mov     r9d, ebp
 * 00000001C00160CD: mov     rcx, [rcx+18h]
 * 00000001C00160D1: mov     [rsp+88h+var_18], 0
 * 00000001C00160DA: mov     [rsp+88h+var_20], 4
 * 00000001C00160E3: mov     [rsp+88h+var_28], rdx
 * 00000001C00160E8: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00160F0: mov     [rsp+88h+var_30], 8
 * 00000001C00160F9: mov     [rsp+88h+var_38], rdx
 * 00000001C00160FE: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0016106: mov     [rsp+88h+var_40], 8
 * 00000001C001610F: mov     [rsp+88h+var_48], rdx
 * 00000001C0016114: lea     rdx, [rsp+88h+arg_30]
 * 00000001C001611C: mov     [rsp+88h+var_50], 4
 * 00000001C0016125: mov     [rsp+88h+var_58], rdx
 * 00000001C001612A: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0016132: mov     [rsp+88h+var_60], 8
 * 00000001C001613B: mov     [rsp+88h+var_68], rdx
 * 00000001C0016140: mov     edx, 2Bh ; '+'
 * 00000001C0016145: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001614B: nop
 * 00000001C001614C: jmp     loc_1C000A175
 */
