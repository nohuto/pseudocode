/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00069C0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C00028AC (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C00036C0 (CallbackFdoDeviceSetDx.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004050 (CompletionFdoDeviceSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0004280 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C00043E0 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C00049A0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     StartIdleTimer @ 0x1C0006920 (StartIdleTimer.c)
 *     CheckParentIdleDpc @ 0x1C0006F70 (CheckParentIdleDpc.c)
 *     ParentIdleNotificationCallback @ 0x1C00081E0 (ParentIdleNotificationCallback.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008D20 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetInterfaceList @ 0x1C0009D10 (GetInterfaceList.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C000A000 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C000A0B0 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C000A1D0 (BuildSelectConfigUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BB60 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C6B4 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C990 (AllocateWorker.c)
 *     ResumeIdleTimerWorker @ 0x1C000D510 (ResumeIdleTimerWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000DAC4 (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E36C (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F174 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0011810 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0011CB8 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C00137C4 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C0013928 (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C00149E0 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0014B50 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0014D7C (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014EBC (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C00155FC (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C001574C (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015FD0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C00161CC (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0016490 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00165B0 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016678 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C0022F10 (QueryParentDeviceRelations.c)
 *     PauseIdleTimer @ 0x1C0023190 (PauseIdleTimer.c)
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0025D64 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     ParentFindOriginalConfiguration @ 0x1C00267D8 (ParentFindOriginalConfiguration.c)
 *     CreateFunctionList @ 0x1C0026AB8 (CreateFunctionList.c)
 *     InvokeDeviceClassCallback @ 0x1C0026F20 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0027180 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027938 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027C04 (GetMsExtendedConfigDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C0027F50 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0028A90 (GetDeviceText.c)
 *     LegacyGroupInterfaces @ 0x1C0029460 (LegacyGroupInterfaces.c)
 *     StopIdleTimer @ 0x1C0029C50 (StopIdleTimer.c)
 *     FreeParentFDOResources @ 0x1C002A87C (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002ADD4 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B828 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B8F0 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00069C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00069C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00069C0: mov     [rsp+arg_0], rbx
 * 00000001C00069C5: mov     [rsp+arg_8], rbp
 * 00000001C00069CA: mov     [rsp+arg_10], rsi
 * 00000001C00069CF: mov     [rsp+arg_18], rdi
 * 00000001C00069D4: push    r15
 * 00000001C00069D6: sub     rsp, 30h
 * 00000001C00069DA: mov     ebx, r8d
 * 00000001C00069DD: mov     r15, rcx
 * 00000001C00069E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00069E7: mov     edi, r8d
 * 00000001C00069EA: shr     rdi, 10h
 * 00000001C00069EE: lea     r11d, [rbx-1]
 * 00000001C00069F2: movzx   ebp, r9w
 * 00000001C00069F6: mov     r8d, r11d
 * 00000001C00069F9: movzx   esi, dl
 * 00000001C00069FC: shr     r8, 5
 * 00000001C0006A00: and     r11d, 1Fh
 * 00000001C0006A04: and     r8d, 7FFh
 * 00000001C0006A0B: lea     rax, [rdi+rdi*4]
 * 00000001C0006A0F: lea     r10, [r8+rax*4]
 * 00000001C0006A13: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006A18: bt      eax, r11d
 * 00000001C0006A1C: jb      loc_1C0010A7E
 * 00000001C0006A22: mov     r9, [rsp+38h+arg_20]
 * 00000001C0006A27: mov     r8d, ebx
 * 00000001C0006A2A: mov     [rsp+38h+var_10], 0
 * 00000001C0006A33: mov     edx, esi
 * 00000001C0006A35: mov     rcx, r15
 * 00000001C0006A38: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C0006A3D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006A44: nop     dword ptr [rax+rax+00h]
 * 00000001C0006A49: mov     rbx, [rsp+38h+arg_0]
 * 00000001C0006A4E: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006A53: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0006A58: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0006A5D: add     rsp, 30h
 * 00000001C0006A61: pop     r15
 * 00000001C0006A63: retn
 * 00000001C0010A7E: lea     rax, [rdi+rdi*4]
 * 00000001C0010A82: shl     rax, 4
 * 00000001C0010A86: add     rcx, rax
 * 00000001C0010A89: cmp     [rcx+29h], sil
 * 00000001C0010A8D: jb      loc_1C0006A22
 * 00000001C0010A93: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010A9A: mov     r9d, ebp
 * 00000001C0010A9D: mov     r8, [rsp+38h+arg_20]
 * 00000001C0010AA2: mov     edx, 2Bh ; '+'
 * 00000001C0010AA7: mov     rcx, [rcx+18h]
 * 00000001C0010AAB: mov     [rsp+38h+var_18], 0
 * 00000001C0010AB4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010ABA: nop
 * 00000001C0010ABB: jmp     loc_1C0006A22
 */
