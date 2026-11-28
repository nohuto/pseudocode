/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00173EC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     EnqueueInterruptReadIrp @ 0x1C0003A64 (EnqueueInterruptReadIrp.c)
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpFdoPowerCompletion @ 0x1C0005040 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C0005370 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005540 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C00059A0 (DequeueInterruptReadIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005AE4 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendDxIrp @ 0x1C0005C44 (HidpFdoSendDxIrp.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0009F80 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpInterruptWriteComplete @ 0x1C000A240 (HidpInterruptWriteComplete.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000EDCC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000F350 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoRegistryQueryULong @ 0x1C000F9A0 (HidpFdoRegistryQueryULong.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     HidpWppRundown @ 0x1C0011064 (HidpWppRundown.c)
 *     HidpFdoPowerSettingCallback @ 0x1C0012B30 (HidpFdoPowerSettingCallback.c)
 *     HidpRemoteWakeComplete @ 0x1C0016D60 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0017160 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C00174C0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00182FC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C001AFA4 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001B0FC (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001B1E0 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001D970 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C001E274 (HidpIrpMajorWrite.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F100 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001F284 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F8B0 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C001FB00 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001FBE0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00211C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021430 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021724 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C0021CEC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021ED8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00220D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022300 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpIrpMajorPnp @ 0x1C0034550 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 *     HidpGetSessionSecurityState @ 0x1C0035780 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     HidpGetFastResumeDisableState @ 0x1C0038A38 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0039308 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0039470 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0039C1C (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C003AA50 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00173EC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00173EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00173EC: mov     [rsp+arg_0], rbx
 * 00000001C00173F1: mov     [rsp+arg_8], rbp
 * 00000001C00173F6: mov     [rsp+arg_10], rsi
 * 00000001C00173FB: push    rdi
 * 00000001C00173FC: push    r14
 * 00000001C00173FE: push    r15
 * 00000001C0017400: sub     rsp, 30h
 * 00000001C0017404: mov     r14d, r8d
 * 00000001C0017407: mov     r15, rcx
 * 00000001C001740A: mov     edi, r8d
 * 00000001C001740D: shr     rdi, 10h
 * 00000001C0017411: movzx   ebp, r9w
 * 00000001C0017415: lea     ebx, [r14-1]
 * 00000001C0017419: movzx   esi, dl
 * 00000001C001741C: mov     r10d, ebx
 * 00000001C001741F: and     ebx, 1Fh
 * 00000001C0017422: shr     r10, 5
 * 00000001C0017426: lea     rax, [rdi+rdi*4]
 * 00000001C001742A: and     r10d, 7FFh
 * 00000001C0017431: lea     r11, [r10+rax*4]
 * 00000001C0017435: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001743C: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017441: bt      eax, ebx
 * 00000001C0017444: jnb     short loc_1C0017479
 * 00000001C0017446: lea     rcx, [rdi+rdi*4]
 * 00000001C001744A: add     rcx, rcx
 * 00000001C001744D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017452: jb      short loc_1C0017479
 * 00000001C0017454: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001745B: mov     r9d, ebp
 * 00000001C001745E: and     [rsp+48h+var_28], 0
 * 00000001C0017464: mov     edx, 2Bh ; '+'
 * 00000001C0017469: mov     r8, [rsp+48h+arg_20]
 * 00000001C001746E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017473: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017479: and     [rsp+48h+var_20], 0
 * 00000001C001747F: mov     r8d, r14d
 * 00000001C0017482: mov     r9, [rsp+48h+arg_20]
 * 00000001C0017487: mov     edx, esi
 * 00000001C0017489: mov     rcx, r15
 * 00000001C001748C: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0017491: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017498: nop     dword ptr [rax+rax+00h]
 * 00000001C001749D: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00174A2: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00174A7: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00174AC: add     rsp, 30h
 * 00000001C00174B0: pop     r15
 * 00000001C00174B2: pop     r14
 * 00000001C00174B4: pop     rdi
 * 00000001C00174B5: retn
 */
