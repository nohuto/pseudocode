/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006720
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C00028AC (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C0003480 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003BA0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D60 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004160 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0004530 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     StartIdleTimer @ 0x1C0006680 (StartIdleTimer.c)
 *     CheckParentIdleDpc @ 0x1C0006F10 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C0007750 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008170 (ParseUSBInterfaceAssociationDescriptors.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0008AB0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0008B60 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C0009F10 (BuildSelectConfigUrb.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2D8 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 *     ResumeIdleTimerWorker @ 0x1C000D120 (ResumeIdleTimerWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D6DC (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DEF4 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000ED34 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0010F90 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0011440 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0011750 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C0012F50 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C00130C4 (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C0014180 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C00142F0 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C001451C (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014660 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0014DA0 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0014EEC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015770 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001596C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0015C30 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015D50 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0015E18 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0022F20 (PauseIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1C00231A0 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     GetParentFdoCapabilities @ 0x1C0024D38 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     CreateFunctionList @ 0x1C0025B0C (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C0025C50 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C00260BC (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026DF4 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027834 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027B74 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0027E40 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0028980 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029600 (USBC_AddDevice.c)
 *     StopIdleTimer @ 0x1C0029E40 (StopIdleTimer.c)
 *     FreeParentFDOResources @ 0x1C002AA5C (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002AFB4 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B728 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B7F0 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006720
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006720
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006720: mov     [rsp+arg_0], rbx
 * 00000001C0006725: mov     [rsp+arg_8], rbp
 * 00000001C000672A: mov     [rsp+arg_10], rsi
 * 00000001C000672F: mov     [rsp+arg_18], rdi
 * 00000001C0006734: push    r15
 * 00000001C0006736: sub     rsp, 30h
 * 00000001C000673A: mov     ebx, r8d
 * 00000001C000673D: mov     r15, rcx
 * 00000001C0006740: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006747: mov     edi, r8d
 * 00000001C000674A: shr     rdi, 10h
 * 00000001C000674E: lea     r11d, [rbx-1]
 * 00000001C0006752: movzx   ebp, r9w
 * 00000001C0006756: mov     r8d, r11d
 * 00000001C0006759: movzx   esi, dl
 * 00000001C000675C: shr     r8, 5
 * 00000001C0006760: and     r11d, 1Fh
 * 00000001C0006764: and     r8d, 7FFh
 * 00000001C000676B: lea     rax, [rdi+rdi*4]
 * 00000001C000676F: lea     r10, [r8+rax*4]
 * 00000001C0006773: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006778: bt      eax, r11d
 * 00000001C000677C: jb      loc_1C0010192
 * 00000001C0006782: mov     r9, [rsp+38h+arg_20]
 * 00000001C0006787: mov     r8d, ebx
 * 00000001C000678A: mov     [rsp+38h+var_10], 0
 * 00000001C0006793: mov     edx, esi
 * 00000001C0006795: mov     rcx, r15
 * 00000001C0006798: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000679D: call    cs:__imp_WppAutoLogTrace
 * 00000001C00067A4: nop     dword ptr [rax+rax+00h]
 * 00000001C00067A9: mov     rbx, [rsp+38h+arg_0]
 * 00000001C00067AE: mov     rbp, [rsp+38h+arg_8]
 * 00000001C00067B3: mov     rsi, [rsp+38h+arg_10]
 * 00000001C00067B8: mov     rdi, [rsp+38h+arg_18]
 * 00000001C00067BD: add     rsp, 30h
 * 00000001C00067C1: pop     r15
 * 00000001C00067C3: retn
 * 00000001C0010192: lea     rax, [rdi+rdi*4]
 * 00000001C0010196: shl     rax, 4
 * 00000001C001019A: add     rcx, rax
 * 00000001C001019D: cmp     [rcx+29h], sil
 * 00000001C00101A1: jb      loc_1C0006782
 * 00000001C00101A7: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00101AE: mov     r9d, ebp
 * 00000001C00101B1: mov     r8, [rsp+38h+arg_20]
 * 00000001C00101B6: mov     edx, 2Bh ; '+'
 * 00000001C00101BB: mov     rcx, [rcx+18h]
 * 00000001C00101BF: mov     [rsp+38h+var_18], 0
 * 00000001C00101C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00101CE: nop
 * 00000001C00101CF: jmp     loc_1C0006782
 */
