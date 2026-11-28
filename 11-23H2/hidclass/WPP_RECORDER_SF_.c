/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0017CAC
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     EnqueueInterruptReadIrp @ 0x1C0003AB8 (EnqueueInterruptReadIrp.c)
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     HidpFdoPowerCompletion @ 0x1C0005050 (HidpFdoPowerCompletion.c)
 *     HidpCancelReadIrp @ 0x1C0005380 (HidpCancelReadIrp.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005550 (CollectionPowerRequestCompletion.c)
 *     DequeueInterruptReadIrp @ 0x1C0005904 (DequeueInterruptReadIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0005AF4 (HidpFdoCompleteSIrp.c)
 *     HidpFdoSendDxIrp @ 0x1C0005C54 (HidpFdoSendDxIrp.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00076F0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C000B980 (HidpInterruptWriteComplete.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000ED9C (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000F320 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoRegistryQueryULong @ 0x1C000F970 (HidpFdoRegistryQueryULong.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     HidpWppRundown @ 0x1C00112E8 (HidpWppRundown.c)
 *     HidpFdoPowerSettingCallback @ 0x1C00130A0 (HidpFdoPowerSettingCallback.c)
 *     HidpRemoteWakeComplete @ 0x1C0017620 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C0017A20 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C0017D80 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0018BA4 (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C001B834 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001B98C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001BA70 (HidpGetMsGenreDescriptor.c)
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001E0F0 (HidpPolledReadComplete.c)
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F880 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001FA04 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0020030 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C0020280 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0020360 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00219C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0021C30 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C00224EC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C00226D8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0022B00 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 *     HidpIrpMajorPnp @ 0x1C0034360 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 *     HidpGetSessionSecurityState @ 0x1C0035560 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 *     HidpGetFastResumeDisableState @ 0x1C003892C (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0038F20 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0039080 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0039858 (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C003A670 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0017CAC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017CAC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017CAC: mov     [rsp+arg_0], rbx
 * 00000001C0017CB1: mov     [rsp+arg_8], rbp
 * 00000001C0017CB6: mov     [rsp+arg_10], rsi
 * 00000001C0017CBB: push    rdi
 * 00000001C0017CBC: push    r14
 * 00000001C0017CBE: push    r15
 * 00000001C0017CC0: sub     rsp, 30h
 * 00000001C0017CC4: mov     r14d, r8d
 * 00000001C0017CC7: mov     r15, rcx
 * 00000001C0017CCA: mov     edi, r8d
 * 00000001C0017CCD: shr     rdi, 10h
 * 00000001C0017CD1: movzx   ebp, r9w
 * 00000001C0017CD5: lea     ebx, [r14-1]
 * 00000001C0017CD9: movzx   esi, dl
 * 00000001C0017CDC: mov     r10d, ebx
 * 00000001C0017CDF: and     ebx, 1Fh
 * 00000001C0017CE2: shr     r10, 5
 * 00000001C0017CE6: lea     rax, [rdi+rdi*4]
 * 00000001C0017CEA: and     r10d, 7FFh
 * 00000001C0017CF1: lea     r11, [r10+rax*4]
 * 00000001C0017CF5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0017CFC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017D01: bt      eax, ebx
 * 00000001C0017D04: jnb     short loc_1C0017D39
 * 00000001C0017D06: lea     rcx, [rdi+rdi*4]
 * 00000001C0017D0A: add     rcx, rcx
 * 00000001C0017D0D: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017D12: jb      short loc_1C0017D39
 * 00000001C0017D14: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017D1B: mov     r9d, ebp
 * 00000001C0017D1E: and     [rsp+48h+var_28], 0
 * 00000001C0017D24: mov     edx, 2Bh ; '+'
 * 00000001C0017D29: mov     r8, [rsp+48h+arg_20]
 * 00000001C0017D2E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017D33: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017D39: and     [rsp+48h+var_20], 0
 * 00000001C0017D3F: mov     r8d, r14d
 * 00000001C0017D42: mov     r9, [rsp+48h+arg_20]
 * 00000001C0017D47: mov     edx, esi
 * 00000001C0017D49: mov     rcx, r15
 * 00000001C0017D4C: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0017D51: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017D58: nop     dword ptr [rax+rax+00h]
 * 00000001C0017D5D: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0017D62: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0017D67: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0017D6C: add     rsp, 30h
 * 00000001C0017D70: pop     r15
 * 00000001C0017D72: pop     r14
 * 00000001C0017D74: pop     rdi
 * 00000001C0017D75: retn
 */
