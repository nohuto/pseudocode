/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00069B0
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002F40 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0003100 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004160 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004910 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006C00 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007374 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetStringDescriptor @ 0x1C0008DB0 (GetStringDescriptor.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A190 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     PoCallbackIdleSetDx @ 0x1C000AC00 (PoCallbackIdleSetDx.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AD80 (UsbcForwardIrpWithCompletion.c)
 *     AllocateIdleIrp @ 0x1C000BFB0 (AllocateIdleIrp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DEF4 (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000ED34 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0010C00 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C0011348 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0011750 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0011CC0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0012828 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C00131A4 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0013D80 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C00153B8 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022C60 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C00231A0 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     ParentQueryForInterface @ 0x1C0024AC0 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0024D38 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0024EE0 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0025950 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C00260BC (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0026310 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026DF4 (ParentFindOriginalConfiguration.c)
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 *     GetConfigDescriptor @ 0x1C0027698 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027834 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027B74 (GetMsOs20DescriptorSet.c)
 *     GetDeviceDescriptor @ 0x1C002807C (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0028260 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00286B0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002882C (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C00291A0 (CallNextDriverSync.c)
 *     USBC_AddDevice @ 0x1C0029600 (USBC_AddDevice.c)
 *     ParentFindAltConfiguration @ 0x1C002AC2C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AD28 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002AEBC (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002AFB4 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002B924 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BA00 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BBD0 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002BD3C (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002C308 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002C73C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002C9F0 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002D81C (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002E068 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E2AC (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00069B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00069B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00069B0: mov     [rsp+arg_0], rbx
 * 00000001C00069B5: mov     [rsp+arg_8], rbp
 * 00000001C00069BA: mov     [rsp+arg_10], rsi
 * 00000001C00069BF: mov     [rsp+arg_18], rdi
 * 00000001C00069C4: push    r15
 * 00000001C00069C6: sub     rsp, 40h
 * 00000001C00069CA: mov     ebx, r8d
 * 00000001C00069CD: mov     r15, rcx
 * 00000001C00069D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00069D7: mov     edi, r8d
 * 00000001C00069DA: shr     rdi, 10h
 * 00000001C00069DE: lea     r11d, [rbx-1]
 * 00000001C00069E2: movzx   ebp, r9w
 * 00000001C00069E6: mov     r8d, r11d
 * 00000001C00069E9: movzx   esi, dl
 * 00000001C00069EC: shr     r8, 5
 * 00000001C00069F0: and     r11d, 1Fh
 * 00000001C00069F4: and     r8d, 7FFh
 * 00000001C00069FB: lea     rax, [rdi+rdi*4]
 * 00000001C00069FF: lea     r10, [r8+rax*4]
 * 00000001C0006A03: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006A08: bt      eax, r11d
 * 00000001C0006A0C: jb      loc_1C0010246
 * 00000001C0006A12: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006A17: lea     rax, [rsp+48h+arg_28]
 * 00000001C0006A1C: mov     [rsp+48h+var_10], 0
 * 00000001C0006A25: mov     r8d, ebx
 * 00000001C0006A28: mov     [rsp+48h+var_18], 4
 * 00000001C0006A31: mov     edx, esi
 * 00000001C0006A33: mov     [rsp+48h+var_20], rax
 * 00000001C0006A38: mov     rcx, r15
 * 00000001C0006A3B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006A40: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006A47: nop     dword ptr [rax+rax+00h]
 * 00000001C0006A4C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006A51: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006A56: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006A5B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0006A60: add     rsp, 40h
 * 00000001C0006A64: pop     r15
 * 00000001C0006A66: retn
 * 00000001C0010246: lea     rax, [rdi+rdi*4]
 * 00000001C001024A: shl     rax, 4
 * 00000001C001024E: add     rcx, rax
 * 00000001C0010251: cmp     [rcx+29h], sil
 * 00000001C0010255: jb      loc_1C0006A12
 * 00000001C001025B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010262: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010267: mov     r8, [rsp+48h+arg_20]
 * 00000001C001026C: mov     r9d, ebp
 * 00000001C001026F: mov     rcx, [rcx+18h]
 * 00000001C0010273: mov     [rsp+48h+var_18], 0
 * 00000001C001027C: mov     [rsp+48h+var_20], 4
 * 00000001C0010285: mov     [rsp+48h+var_28], rdx
 * 00000001C001028A: mov     edx, 2Bh ; '+'
 * 00000001C001028F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010295: nop
 * 00000001C0010296: jmp     loc_1C0006A12
 */
