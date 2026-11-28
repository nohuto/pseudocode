/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C000CA60
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C0005674 (HidpProcessInterruptReport.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005AE4 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F090 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C001DCB0 (PolledReadCancelRoutine.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00211C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021430 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021724 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C0021CEC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021ED8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00220D4 (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C000CA60
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CA60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CA60: mov     [rsp+arg_0], rbx
 * 00000001C000CA65: mov     [rsp+arg_8], rbp
 * 00000001C000CA6A: mov     [rsp+arg_10], rsi
 * 00000001C000CA6F: push    rdi
 * 00000001C000CA70: push    r14
 * 00000001C000CA72: push    r15
 * 00000001C000CA74: sub     rsp, 60h
 * 00000001C000CA78: mov     r14d, r8d
 * 00000001C000CA7B: mov     r15, rcx
 * 00000001C000CA7E: mov     edi, r8d
 * 00000001C000CA81: shr     rdi, 10h
 * 00000001C000CA85: movzx   esi, dl
 * 00000001C000CA88: lea     ebx, [r14-1]
 * 00000001C000CA8C: movzx   ebp, r9w
 * 00000001C000CA90: mov     r10d, ebx
 * 00000001C000CA93: and     ebx, 1Fh
 * 00000001C000CA96: shr     r10, 5
 * 00000001C000CA9A: lea     rax, [rdi+rdi*4]
 * 00000001C000CA9E: and     r10d, 7FFh
 * 00000001C000CAA5: mov     edx, ebx
 * 00000001C000CAA7: mov     ebx, 8
 * 00000001C000CAAC: lea     r11, [r10+rax*4]
 * 00000001C000CAB0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000CAB7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000CABC: bt      eax, edx
 * 00000001C000CABF: jb      loc_1C00168E2
 * 00000001C000CAC5: and     [rsp+78h+var_20], 0
 * 00000001C000CACB: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CAD3: mov     r9, [rsp+78h+arg_20]
 * 00000001C000CADB: mov     r8d, r14d
 * 00000001C000CADE: mov     [rsp+78h+var_28], 4
 * 00000001C000CAE7: mov     edx, esi
 * 00000001C000CAE9: mov     [rsp+78h+var_30], rax
 * 00000001C000CAEE: mov     rcx, r15
 * 00000001C000CAF1: mov     [rsp+78h+var_38], rbx
 * 00000001C000CAF6: lea     rax, [rsp+78h+arg_30]
 * 00000001C000CAFE: mov     [rsp+78h+var_40], rax
 * 00000001C000CB03: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CB0B: mov     [rsp+78h+var_48], rbx
 * 00000001C000CB10: mov     [rsp+78h+var_50], rax
 * 00000001C000CB15: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CB1A: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CB21: nop     dword ptr [rax+rax+00h]
 * 00000001C000CB26: lea     r11, [rsp+78h+var_18]
 * 00000001C000CB2B: mov     rbx, [r11+20h]
 * 00000001C000CB2F: mov     rbp, [r11+28h]
 * 00000001C000CB33: mov     rsi, [r11+30h]
 * 00000001C000CB37: mov     rsp, r11
 * 00000001C000CB3A: pop     r15
 * 00000001C000CB3C: pop     r14
 * 00000001C000CB3E: pop     rdi
 * 00000001C000CB3F: retn
 * 00000001C00168E2: lea     rcx, [rdi+rdi*4]
 * 00000001C00168E6: add     rcx, rcx
 * 00000001C00168E9: cmp     [r10+rcx*8+29h], sil
 * 00000001C00168EE: jb      loc_1C000CAC5
 * 00000001C00168F4: and     [rsp+78h+var_28], 0
 * 00000001C00168FA: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016902: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016909: mov     r9d, ebp
 * 00000001C001690C: mov     r8, [rsp+78h+arg_20]
 * 00000001C0016914: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016919: mov     [rsp+78h+var_30], 4
 * 00000001C0016922: mov     [rsp+78h+var_38], rdx
 * 00000001C0016927: lea     rdx, [rsp+78h+arg_30]
 * 00000001C001692F: mov     [rsp+78h+var_40], rbx
 * 00000001C0016934: mov     [rsp+78h+var_48], rdx
 * 00000001C0016939: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0016941: mov     [rsp+78h+var_50], rbx
 * 00000001C0016946: mov     [rsp+78h+var_58], rdx
 * 00000001C001694B: mov     edx, 2Bh ; '+'
 * 00000001C0016950: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016956: nop
 * 00000001C0016957: jmp     loc_1C000CAC5
 */
