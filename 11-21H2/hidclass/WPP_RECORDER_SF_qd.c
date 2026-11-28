/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C000A5D0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BE0 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D4C4 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000DB30 (HidpGetDeviceFlags.c)
 *     HidpFdoInitializeDevice @ 0x1C000DE10 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EB00 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C000F090 (HidpFdoSendIdleIrpWorker.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0012DE0 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     ReadPolledDevice @ 0x1C001DDD4 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F100 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001F470 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C0021ED8 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C003117C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1C0031398 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031A54 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031C1C (HidpFdoGetDevicePropertyData.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031F84 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C00324B4 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpFdoInitializeCollection @ 0x1C0032BD8 (HidpFdoInitializeCollection.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpGetSessionSecurityState @ 0x1C0035780 (HidpGetSessionSecurityState.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035A90 (GetHIDRawReportDescriptor.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0038090 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00383C8 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C003A640 (SetPnpFailureDescription.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C000A5D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A5D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A5D0: mov     [rsp+arg_0], rbx
 * 00000001C000A5D5: mov     [rsp+arg_8], rbp
 * 00000001C000A5DA: mov     [rsp+arg_10], rsi
 * 00000001C000A5DF: mov     [rsp+arg_18], rdi
 * 00000001C000A5E4: push    r15
 * 00000001C000A5E6: sub     rsp, 50h
 * 00000001C000A5EA: mov     ebx, r8d
 * 00000001C000A5ED: mov     r15, rcx
 * 00000001C000A5F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A5F7: mov     edi, r8d
 * 00000001C000A5FA: shr     rdi, 10h
 * 00000001C000A5FE: lea     r11d, [rbx-1]
 * 00000001C000A602: movzx   ebp, r9w
 * 00000001C000A606: mov     r8d, r11d
 * 00000001C000A609: movzx   esi, dl
 * 00000001C000A60C: shr     r8, 5
 * 00000001C000A610: and     r11d, 1Fh
 * 00000001C000A614: and     r8d, 7FFh
 * 00000001C000A61B: lea     rax, [rdi+rdi*4]
 * 00000001C000A61F: lea     r10, [r8+rax*4]
 * 00000001C000A623: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A628: bt      eax, r11d
 * 00000001C000A62C: jb      loc_1C00162B6
 * 00000001C000A632: mov     r9, [rsp+58h+arg_20]
 * 00000001C000A63A: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A642: mov     [rsp+58h+var_10], 0
 * 00000001C000A64B: mov     r8d, ebx
 * 00000001C000A64E: mov     [rsp+58h+var_18], 4
 * 00000001C000A657: mov     edx, esi
 * 00000001C000A659: mov     [rsp+58h+var_20], rax
 * 00000001C000A65E: mov     rcx, r15
 * 00000001C000A661: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A669: mov     [rsp+58h+var_28], 8
 * 00000001C000A672: mov     [rsp+58h+var_30], rax
 * 00000001C000A677: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000A67C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A683: nop     dword ptr [rax+rax+00h]
 * 00000001C000A688: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A68D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000A692: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000A697: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000A69C: add     rsp, 50h
 * 00000001C000A6A0: pop     r15
 * 00000001C000A6A2: retn
 * 00000001C00162B6: lea     rax, [rdi+rdi*4]
 * 00000001C00162BA: shl     rax, 4
 * 00000001C00162BE: add     rcx, rax
 * 00000001C00162C1: cmp     [rcx+29h], sil
 * 00000001C00162C5: jb      loc_1C000A632
 * 00000001C00162CB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00162D2: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00162DA: mov     r8, [rsp+58h+arg_20]
 * 00000001C00162E2: mov     r9d, ebp
 * 00000001C00162E5: mov     rcx, [rcx+18h]
 * 00000001C00162E9: mov     [rsp+58h+var_18], 0
 * 00000001C00162F2: mov     [rsp+58h+var_20], 4
 * 00000001C00162FB: mov     [rsp+58h+var_28], rdx
 * 00000001C0016300: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0016308: mov     [rsp+58h+var_30], 8
 * 00000001C0016311: mov     [rsp+58h+var_38], rdx
 * 00000001C0016316: mov     edx, 2Bh ; '+'
 * 00000001C001631B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016321: nop
 * 00000001C0016322: jmp     loc_1C000A632
 */
