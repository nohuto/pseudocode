/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000C4C0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003C34 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D458 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D5B0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoInitializeDevice @ 0x1C000DAF0 (HidpFdoInitializeDevice.c)
 *     HidpGetDeviceFlags @ 0x1C000DE60 (HidpGetDeviceFlags.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAD0 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F060 (HidpFdoSendIdleIrpWorker.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0013350 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     ReadPolledDevice @ 0x1C001E554 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F880 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001FBF0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C00226D8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C003117C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1C0031398 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidpFdoGetDeviceProperty @ 0x1C00317B0 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031978 (HidpFdoGetDevicePropertyData.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031CE0 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x1C0031F30 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C0032230 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpFdoInitializeCollection @ 0x1C0032998 (HidpFdoInitializeCollection.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 *     HidpGetSessionSecurityState @ 0x1C0035560 (HidpGetSessionSecurityState.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035870 (GetHIDRawReportDescriptor.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0037D18 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0037E70 (HidpGetIoctlSupportabilities.c)
 *     HidRegisterMinidriver @ 0x1C00381B0 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C003A270 (SetPnpFailureDescription.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C000C4C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C4C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C4C0: mov     [rsp+arg_0], rbx
 * 00000001C000C4C5: mov     [rsp+arg_8], rbp
 * 00000001C000C4CA: mov     [rsp+arg_10], rsi
 * 00000001C000C4CF: mov     [rsp+arg_18], rdi
 * 00000001C000C4D4: push    r15
 * 00000001C000C4D6: sub     rsp, 50h
 * 00000001C000C4DA: mov     ebx, r8d
 * 00000001C000C4DD: mov     r15, rcx
 * 00000001C000C4E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C4E7: mov     edi, r8d
 * 00000001C000C4EA: shr     rdi, 10h
 * 00000001C000C4EE: lea     r11d, [rbx-1]
 * 00000001C000C4F2: movzx   ebp, r9w
 * 00000001C000C4F6: mov     r8d, r11d
 * 00000001C000C4F9: movzx   esi, dl
 * 00000001C000C4FC: shr     r8, 5
 * 00000001C000C500: and     r11d, 1Fh
 * 00000001C000C504: and     r8d, 7FFh
 * 00000001C000C50B: lea     rax, [rdi+rdi*4]
 * 00000001C000C50F: lea     r10, [r8+rax*4]
 * 00000001C000C513: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C518: bt      eax, r11d
 * 00000001C000C51C: jb      loc_1C0017116
 * 00000001C000C522: mov     r9, [rsp+58h+arg_20]
 * 00000001C000C52A: lea     rax, [rsp+58h+arg_30]
 * 00000001C000C532: mov     [rsp+58h+var_10], 0
 * 00000001C000C53B: mov     r8d, ebx
 * 00000001C000C53E: mov     [rsp+58h+var_18], 4
 * 00000001C000C547: mov     edx, esi
 * 00000001C000C549: mov     [rsp+58h+var_20], rax
 * 00000001C000C54E: mov     rcx, r15
 * 00000001C000C551: lea     rax, [rsp+58h+arg_28]
 * 00000001C000C559: mov     [rsp+58h+var_28], 8
 * 00000001C000C562: mov     [rsp+58h+var_30], rax
 * 00000001C000C567: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000C56C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C573: nop     dword ptr [rax+rax+00h]
 * 00000001C000C578: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000C57D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000C582: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000C587: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000C58C: add     rsp, 50h
 * 00000001C000C590: pop     r15
 * 00000001C000C592: retn
 * 00000001C0017116: lea     rax, [rdi+rdi*4]
 * 00000001C001711A: shl     rax, 4
 * 00000001C001711E: add     rcx, rax
 * 00000001C0017121: cmp     [rcx+29h], sil
 * 00000001C0017125: jb      loc_1C000C522
 * 00000001C001712B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017132: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001713A: mov     r8, [rsp+58h+arg_20]
 * 00000001C0017142: mov     r9d, ebp
 * 00000001C0017145: mov     rcx, [rcx+18h]
 * 00000001C0017149: mov     [rsp+58h+var_18], 0
 * 00000001C0017152: mov     [rsp+58h+var_20], 4
 * 00000001C001715B: mov     [rsp+58h+var_28], rdx
 * 00000001C0017160: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0017168: mov     [rsp+58h+var_30], 8
 * 00000001C0017171: mov     [rsp+58h+var_38], rdx
 * 00000001C0017176: mov     edx, 2Bh ; '+'
 * 00000001C001717B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017181: nop
 * 00000001C0017182: jmp     loc_1C000C522
 */
