/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006A50
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     UsbcDecrementPendingCount @ 0x1C000293C (UsbcDecrementPendingCount.c)
 *     DispatchFdoQueryPower @ 0x1C0002F60 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0003750 (CallbackFdoDeviceSetDx.c)
 *     CompletionFdoDeviceSetPower @ 0x1C00040E0 (CompletionFdoDeviceSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0004310 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0004A30 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     StartIdleTimer @ 0x1C00069B0 (StartIdleTimer.c)
 *     CheckParentIdleDpc @ 0x1C0007000 (CheckParentIdleDpc.c)
 *     ParentIdleNotificationCallback @ 0x1C0008270 (ParentIdleNotificationCallback.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008BF0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetInterfaceList @ 0x1C0009F60 (GetInterfaceList.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C000A250 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C000A300 (QuerySelectiveSuspendRegistryFlag.c)
 *     BuildSelectConfigUrb @ 0x1C000A420 (BuildSelectConfigUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000BDB0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C904 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 *     ResumeIdleTimerWorker @ 0x1C000D760 (ResumeIdleTimerWorker.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E680 (GetFunctionMsOs20VendorRevision.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E978 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F7D4 (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C0011E90 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C0012338 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C0012648 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C0013F6C (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C00140D0 (GetMediaSerialNumber.c)
 *     CallbackFdoWaitWake @ 0x1C0015180 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C00152F0 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C001551C (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001565C (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0015D9C (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0015EEC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0016130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0016770 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001696C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0016C30 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0016D50 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016E18 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C0023FD0 (QueryParentDeviceRelations.c)
 *     PauseIdleTimer @ 0x1C0024250 (PauseIdleTimer.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     USBC_AddDevice @ 0x1C0026740 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0026E24 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 *     ParentFindOriginalConfiguration @ 0x1C0027898 (ParentFindOriginalConfiguration.c)
 *     CreateFunctionList @ 0x1C0027B78 (CreateFunctionList.c)
 *     InvokeDeviceClassCallback @ 0x1C0027FE0 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C00289F8 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0028D40 (GetMsExtendedConfigDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C0029080 (ParentSelectConfiguration.c)
 *     GetDeviceText @ 0x1C0029BC0 (GetDeviceText.c)
 *     LegacyGroupInterfaces @ 0x1C002A590 (LegacyGroupInterfaces.c)
 *     StopIdleTimer @ 0x1C002AD80 (StopIdleTimer.c)
 *     FreeParentFDOResources @ 0x1C002B9AC (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002BF10 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002C968 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002CA54 (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006A50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006A50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006A50: mov     [rsp+arg_0], rbx
 * 00000001C0006A55: mov     [rsp+arg_8], rbp
 * 00000001C0006A5A: mov     [rsp+arg_10], rsi
 * 00000001C0006A5F: mov     [rsp+arg_18], rdi
 * 00000001C0006A64: push    r15
 * 00000001C0006A66: sub     rsp, 30h
 * 00000001C0006A6A: mov     ebx, r8d
 * 00000001C0006A6D: mov     r15, rcx
 * 00000001C0006A70: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006A77: mov     edi, r8d
 * 00000001C0006A7A: shr     rdi, 10h
 * 00000001C0006A7E: lea     r11d, [rbx-1]
 * 00000001C0006A82: movzx   ebp, r9w
 * 00000001C0006A86: mov     r8d, r11d
 * 00000001C0006A89: movzx   esi, dl
 * 00000001C0006A8C: shr     r8, 5
 * 00000001C0006A90: and     r11d, 1Fh
 * 00000001C0006A94: and     r8d, 7FFh
 * 00000001C0006A9B: lea     rax, [rdi+rdi*4]
 * 00000001C0006A9F: lea     r10, [r8+rax*4]
 * 00000001C0006AA3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006AA8: bt      eax, r11d
 * 00000001C0006AAC: jb      loc_1C00110FE
 * 00000001C0006AB2: mov     r9, [rsp+38h+arg_20]
 * 00000001C0006AB7: mov     r8d, ebx
 * 00000001C0006ABA: mov     [rsp+38h+var_10], 0
 * 00000001C0006AC3: mov     edx, esi
 * 00000001C0006AC5: mov     rcx, r15
 * 00000001C0006AC8: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C0006ACD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006AD4: nop     dword ptr [rax+rax+00h]
 * 00000001C0006AD9: mov     rbx, [rsp+38h+arg_0]
 * 00000001C0006ADE: mov     rbp, [rsp+38h+arg_8]
 * 00000001C0006AE3: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0006AE8: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0006AED: add     rsp, 30h
 * 00000001C0006AF1: pop     r15
 * 00000001C0006AF3: retn
 * 00000001C00110FE: lea     rax, [rdi+rdi*4]
 * 00000001C0011102: shl     rax, 4
 * 00000001C0011106: add     rcx, rax
 * 00000001C0011109: cmp     [rcx+29h], sil
 * 00000001C001110D: jb      loc_1C0006AB2
 * 00000001C0011113: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001111A: mov     r9d, ebp
 * 00000001C001111D: mov     r8, [rsp+38h+arg_20]
 * 00000001C0011122: mov     edx, 2Bh ; '+'
 * 00000001C0011127: mov     rcx, [rcx+18h]
 * 00000001C001112B: mov     [rsp+38h+var_18], 0
 * 00000001C0011134: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001113A: nop
 * 00000001C001113B: jmp     loc_1C0006AB2
 */
