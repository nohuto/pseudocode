/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0004970
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0003880 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0003C10 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C00040E0 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004E10 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C00059A0 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006CF0 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007920 (QueryUSBStackAndDeviceCapabilities.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007E50 (ParentIdleNotificationRequestComplete.c)
 *     AllocateIdleIrp @ 0x1C0009E20 (AllocateIdleIrp.c)
 *     GetStringDescriptor @ 0x1C000A800 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000BCA0 (UsbcForwardIrpWithCompletion.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E978 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F7D4 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0011B00 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C0012240 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0012648 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012BA0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0013840 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C00141B8 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014DA0 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C00163B8 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C00237C0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0023CF0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0023FD0 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     USBC_RegisterWmi @ 0x1C0025A3C (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025C00 (CreateStaticFunctionPDOs.c)
 *     ParentQueryForInterface @ 0x1C00264C0 (ParentQueryForInterface.c)
 *     USBC_AddDevice @ 0x1C0026740 (USBC_AddDevice.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0026C80 (GetCapabilitiesFromRegistry.c)
 *     GetParentFdoCapabilities @ 0x1C0026E24 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 *     ParentFindOriginalConfiguration @ 0x1C0027898 (ParentFindOriginalConfiguration.c)
 *     CallDriverSync @ 0x1C0027CB0 (CallDriverSync.c)
 *     GetConfigDescriptor @ 0x1C0027E44 (GetConfigDescriptor.c)
 *     InvokeDeviceClassCallback @ 0x1C0027FE0 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C00289F8 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0028D40 (GetMsExtendedConfigDescriptor.c)
 *     GetDeviceDescriptor @ 0x1C00292BC (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C00294A0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00298F0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0029A6C (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C002A3F0 (CallNextDriverSync.c)
 *     ParentFindAltConfiguration @ 0x1C002BB88 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002BC84 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002BE18 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002BF10 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002CEE8 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002D0D4 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002D240 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002D80C (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002DC4C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002DF00 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002ED2C (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002F4E0 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002F720 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C00311F8 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0004970
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004970
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004970: mov     [rsp+arg_0], rbx
 * 00000001C0004975: mov     [rsp+arg_8], rbp
 * 00000001C000497A: mov     [rsp+arg_10], rsi
 * 00000001C000497F: mov     [rsp+arg_18], rdi
 * 00000001C0004984: push    r15
 * 00000001C0004986: sub     rsp, 40h
 * 00000001C000498A: mov     ebx, r8d
 * 00000001C000498D: mov     r15, rcx
 * 00000001C0004990: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004997: mov     edi, r8d
 * 00000001C000499A: shr     rdi, 10h
 * 00000001C000499E: lea     r11d, [rbx-1]
 * 00000001C00049A2: movzx   ebp, r9w
 * 00000001C00049A6: mov     r8d, r11d
 * 00000001C00049A9: movzx   esi, dl
 * 00000001C00049AC: shr     r8, 5
 * 00000001C00049B0: and     r11d, 1Fh
 * 00000001C00049B4: and     r8d, 7FFh
 * 00000001C00049BB: lea     rax, [rdi+rdi*4]
 * 00000001C00049BF: lea     r10, [r8+rax*4]
 * 00000001C00049C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00049C8: bt      eax, r11d
 * 00000001C00049CC: jb      loc_1C0010D84
 * 00000001C00049D2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00049D7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00049DC: mov     [rsp+48h+var_10], 0
 * 00000001C00049E5: mov     r8d, ebx
 * 00000001C00049E8: mov     [rsp+48h+var_18], 4
 * 00000001C00049F1: mov     edx, esi
 * 00000001C00049F3: mov     [rsp+48h+var_20], rax
 * 00000001C00049F8: mov     rcx, r15
 * 00000001C00049FB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004A00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004A07: nop     dword ptr [rax+rax+00h]
 * 00000001C0004A0C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0004A11: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004A16: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004A1B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0004A20: add     rsp, 40h
 * 00000001C0004A24: pop     r15
 * 00000001C0004A26: retn
 * 00000001C0010D84: lea     rax, [rdi+rdi*4]
 * 00000001C0010D88: shl     rax, 4
 * 00000001C0010D8C: add     rcx, rax
 * 00000001C0010D8F: cmp     [rcx+29h], sil
 * 00000001C0010D93: jb      loc_1C00049D2
 * 00000001C0010D99: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010DA0: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010DA5: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010DAA: mov     r9d, ebp
 * 00000001C0010DAD: mov     rcx, [rcx+18h]
 * 00000001C0010DB1: mov     [rsp+48h+var_18], 0
 * 00000001C0010DBA: mov     [rsp+48h+var_20], 4
 * 00000001C0010DC3: mov     [rsp+48h+var_28], rdx
 * 00000001C0010DC8: mov     edx, 2Bh ; '+'
 * 00000001C0010DCD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010DD3: nop
 * 00000001C0010DD4: jmp     loc_1C00049D2
 */
