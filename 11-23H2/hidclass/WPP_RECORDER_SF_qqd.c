/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C00074D0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x1C0005684 (HidpProcessInterruptReport.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005AF4 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F060 (HidpFdoSendIdleIrpWorker.c)
 *     PolledReadCancelRoutine @ 0x1C001E430 (PolledReadCancelRoutine.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00219C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021C30 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C00224EC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C00226D8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4 (HidpFdoDrainDevicePresenceNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C00074D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00074D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00074D0: mov     [rsp+arg_0], rbx
 * 00000001C00074D5: mov     [rsp+arg_8], rbp
 * 00000001C00074DA: mov     [rsp+arg_10], rsi
 * 00000001C00074DF: push    rdi
 * 00000001C00074E0: push    r14
 * 00000001C00074E2: push    r15
 * 00000001C00074E4: sub     rsp, 60h
 * 00000001C00074E8: mov     r14d, r8d
 * 00000001C00074EB: mov     r15, rcx
 * 00000001C00074EE: mov     edi, r8d
 * 00000001C00074F1: shr     rdi, 10h
 * 00000001C00074F5: movzx   esi, dl
 * 00000001C00074F8: lea     ebx, [r14-1]
 * 00000001C00074FC: movzx   ebp, r9w
 * 00000001C0007500: mov     r10d, ebx
 * 00000001C0007503: and     ebx, 1Fh
 * 00000001C0007506: shr     r10, 5
 * 00000001C000750A: lea     rax, [rdi+rdi*4]
 * 00000001C000750E: and     r10d, 7FFh
 * 00000001C0007515: mov     edx, ebx
 * 00000001C0007517: mov     ebx, 8
 * 00000001C000751C: lea     r11, [r10+rax*4]
 * 00000001C0007520: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0007527: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000752C: bt      eax, edx
 * 00000001C000752F: jb      loc_1C0016260
 * 00000001C0007535: and     [rsp+78h+var_20], 0
 * 00000001C000753B: lea     rax, [rsp+78h+arg_38]
 * 00000001C0007543: mov     r9, [rsp+78h+arg_20]
 * 00000001C000754B: mov     r8d, r14d
 * 00000001C000754E: mov     [rsp+78h+var_28], 4
 * 00000001C0007557: mov     edx, esi
 * 00000001C0007559: mov     [rsp+78h+var_30], rax
 * 00000001C000755E: mov     rcx, r15
 * 00000001C0007561: mov     [rsp+78h+var_38], rbx
 * 00000001C0007566: lea     rax, [rsp+78h+arg_30]
 * 00000001C000756E: mov     [rsp+78h+var_40], rax
 * 00000001C0007573: lea     rax, [rsp+78h+arg_28]
 * 00000001C000757B: mov     [rsp+78h+var_48], rbx
 * 00000001C0007580: mov     [rsp+78h+var_50], rax
 * 00000001C0007585: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000758A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007591: nop     dword ptr [rax+rax+00h]
 * 00000001C0007596: lea     r11, [rsp+78h+var_18]
 * 00000001C000759B: mov     rbx, [r11+20h]
 * 00000001C000759F: mov     rbp, [r11+28h]
 * 00000001C00075A3: mov     rsi, [r11+30h]
 * 00000001C00075A7: mov     rsp, r11
 * 00000001C00075AA: pop     r15
 * 00000001C00075AC: pop     r14
 * 00000001C00075AE: pop     rdi
 * 00000001C00075AF: retn
 * 00000001C0016260: lea     rcx, [rdi+rdi*4]
 * 00000001C0016264: add     rcx, rcx
 * 00000001C0016267: cmp     [r10+rcx*8+29h], sil
 * 00000001C001626C: jb      loc_1C0007535
 * 00000001C0016272: and     [rsp+78h+var_28], 0
 * 00000001C0016278: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016280: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016287: mov     r9d, ebp
 * 00000001C001628A: mov     r8, [rsp+78h+arg_20]
 * 00000001C0016292: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016297: mov     [rsp+78h+var_30], 4
 * 00000001C00162A0: mov     [rsp+78h+var_38], rdx
 * 00000001C00162A5: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00162AD: mov     [rsp+78h+var_40], rbx
 * 00000001C00162B2: mov     [rsp+78h+var_48], rdx
 * 00000001C00162B7: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00162BF: mov     [rsp+78h+var_50], rbx
 * 00000001C00162C4: mov     [rsp+78h+var_58], rdx
 * 00000001C00162C9: mov     edx, 2Bh ; '+'
 * 00000001C00162CE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00162D4: nop
 * 00000001C00162D5: jmp     loc_1C0007535
 */
