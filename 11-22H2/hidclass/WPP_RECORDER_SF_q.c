/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00072C0
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003CF0 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0005050 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005D30 (HIDSM_SendingD0OnS0.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0007254 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000BD00 (HidpInterruptReadComplete.c)
 *     HidpSetMaxReportSize @ 0x1C000DD00 (HidpSetMaxReportSize.c)
 *     HidpGetDeviceFlags @ 0x1C000DE60 (HidpGetDeviceFlags.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C000F5A0 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x1C000F654 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F710 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F7F0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0013350 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001F97C (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C0020E24 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031CE0 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 *     HidpAllocatePingPongIrps @ 0x1C0036D2C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00072C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00072C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00072C0: mov     [rsp+arg_0], rbx
 * 00000001C00072C5: mov     [rsp+arg_8], rbp
 * 00000001C00072CA: mov     [rsp+arg_10], rsi
 * 00000001C00072CF: mov     [rsp+arg_18], rdi
 * 00000001C00072D4: push    r15
 * 00000001C00072D6: sub     rsp, 40h
 * 00000001C00072DA: mov     ebx, r8d
 * 00000001C00072DD: mov     r15, rcx
 * 00000001C00072E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00072E7: mov     edi, r8d
 * 00000001C00072EA: shr     rdi, 10h
 * 00000001C00072EE: lea     r11d, [rbx-1]
 * 00000001C00072F2: movzx   ebp, r9w
 * 00000001C00072F6: mov     r8d, r11d
 * 00000001C00072F9: movzx   esi, dl
 * 00000001C00072FC: shr     r8, 5
 * 00000001C0007300: and     r11d, 1Fh
 * 00000001C0007304: and     r8d, 7FFh
 * 00000001C000730B: lea     rax, [rdi+rdi*4]
 * 00000001C000730F: lea     r10, [r8+rax*4]
 * 00000001C0007313: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0007318: bt      eax, r11d
 * 00000001C000731C: jb      loc_1C00161FC
 * 00000001C0007322: mov     r9, [rsp+48h+arg_20]
 * 00000001C0007327: lea     rax, [rsp+48h+arg_28]
 * 00000001C000732C: mov     [rsp+48h+var_10], 0
 * 00000001C0007335: mov     r8d, ebx
 * 00000001C0007338: mov     [rsp+48h+var_18], 8
 * 00000001C0007341: mov     edx, esi
 * 00000001C0007343: mov     [rsp+48h+var_20], rax
 * 00000001C0007348: mov     rcx, r15
 * 00000001C000734B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0007350: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007357: nop     dword ptr [rax+rax+00h]
 * 00000001C000735C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0007361: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007366: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000736B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0007370: add     rsp, 40h
 * 00000001C0007374: pop     r15
 * 00000001C0007376: retn
 * 00000001C00161FC: lea     rax, [rdi+rdi*4]
 * 00000001C0016200: shl     rax, 4
 * 00000001C0016204: add     rcx, rax
 * 00000001C0016207: cmp     [rcx+29h], sil
 * 00000001C001620B: jb      loc_1C0007322
 * 00000001C0016211: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016218: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001621D: mov     r8, [rsp+48h+arg_20]
 * 00000001C0016222: mov     r9d, ebp
 * 00000001C0016225: mov     rcx, [rcx+18h]
 * 00000001C0016229: mov     [rsp+48h+var_18], 0
 * 00000001C0016232: mov     [rsp+48h+var_20], 8
 * 00000001C001623B: mov     [rsp+48h+var_28], rdx
 * 00000001C0016240: mov     edx, 2Bh ; '+'
 * 00000001C0016245: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001624B: nop
 * 00000001C001624C: jmp     loc_1C0007322
 */
