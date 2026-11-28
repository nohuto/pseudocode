/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000C850
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C90 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003FD0 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0005040 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005D20 (HIDSM_SendingD0OnS0.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptReadComplete @ 0x1C000A6B0 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C000C7E4 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpGetDeviceFlags @ 0x1C000DB30 (HidpGetDeviceFlags.c)
 *     HidpSetMaxReportSize @ 0x1C000E020 (HidpSetMaxReportSize.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C000F5E0 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x1C000F694 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F750 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F820 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x1C0012DE0 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001F1FC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C002067C (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021724 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00220D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031F84 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     HidpAllocatePingPongIrps @ 0x1C0037138 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000C850
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C850
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C850: mov     [rsp+arg_0], rbx
 * 00000001C000C855: mov     [rsp+arg_8], rbp
 * 00000001C000C85A: mov     [rsp+arg_10], rsi
 * 00000001C000C85F: mov     [rsp+arg_18], rdi
 * 00000001C000C864: push    r15
 * 00000001C000C866: sub     rsp, 40h
 * 00000001C000C86A: mov     ebx, r8d
 * 00000001C000C86D: mov     r15, rcx
 * 00000001C000C870: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000C877: mov     edi, r8d
 * 00000001C000C87A: shr     rdi, 10h
 * 00000001C000C87E: lea     r11d, [rbx-1]
 * 00000001C000C882: movzx   ebp, r9w
 * 00000001C000C886: mov     r8d, r11d
 * 00000001C000C889: movzx   esi, dl
 * 00000001C000C88C: shr     r8, 5
 * 00000001C000C890: and     r11d, 1Fh
 * 00000001C000C894: and     r8d, 7FFh
 * 00000001C000C89B: lea     rax, [rdi+rdi*4]
 * 00000001C000C89F: lea     r10, [r8+rax*4]
 * 00000001C000C8A3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C8A8: bt      eax, r11d
 * 00000001C000C8AC: jb      loc_1C001687E
 * 00000001C000C8B2: mov     r9, [rsp+48h+arg_20]
 * 00000001C000C8B7: lea     rax, [rsp+48h+arg_28]
 * 00000001C000C8BC: mov     [rsp+48h+var_10], 0
 * 00000001C000C8C5: mov     r8d, ebx
 * 00000001C000C8C8: mov     [rsp+48h+var_18], 8
 * 00000001C000C8D1: mov     edx, esi
 * 00000001C000C8D3: mov     [rsp+48h+var_20], rax
 * 00000001C000C8D8: mov     rcx, r15
 * 00000001C000C8DB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000C8E0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C8E7: nop     dword ptr [rax+rax+00h]
 * 00000001C000C8EC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000C8F1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000C8F6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000C8FB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000C900: add     rsp, 40h
 * 00000001C000C904: pop     r15
 * 00000001C000C906: retn
 * 00000001C001687E: lea     rax, [rdi+rdi*4]
 * 00000001C0016882: shl     rax, 4
 * 00000001C0016886: add     rcx, rax
 * 00000001C0016889: cmp     [rcx+29h], sil
 * 00000001C001688D: jb      loc_1C000C8B2
 * 00000001C0016893: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001689A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001689F: mov     r8, [rsp+48h+arg_20]
 * 00000001C00168A4: mov     r9d, ebp
 * 00000001C00168A7: mov     rcx, [rcx+18h]
 * 00000001C00168AB: mov     [rsp+48h+var_18], 0
 * 00000001C00168B4: mov     [rsp+48h+var_20], 8
 * 00000001C00168BD: mov     [rsp+48h+var_28], rdx
 * 00000001C00168C2: mov     edx, 2Bh ; '+'
 * 00000001C00168C7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00168CD: nop
 * 00000001C00168CE: jmp     loc_1C000C8B2
 */
