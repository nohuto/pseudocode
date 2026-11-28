/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00048E0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C00037F0 (CompletionFdoSystemSetPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0003B80 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0004050 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C00043E0 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0004D80 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     SetCompletionRoutine @ 0x1C0006C60 (SetCompletionRoutine.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007890 (QueryUSBStackAndDeviceCapabilities.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007DC0 (ParentIdleNotificationRequestComplete.c)
 *     AllocateIdleIrp @ 0x1C0009BD0 (AllocateIdleIrp.c)
 *     GetStringDescriptor @ 0x1C000A5B0 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000BA50 (UsbcForwardIrpWithCompletion.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E36C (ValidateAndPopulateEndpointPriorities.c)
 *     GetControllerSuffix @ 0x1C000F174 (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C0011480 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C0011BC0 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C0012520 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0013098 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0013A10 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00145F8 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0015C18 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022C30 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0022F10 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     USBC_RegisterWmi @ 0x1C002497C (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C0024B40 (CreateStaticFunctionPDOs.c)
 *     ParentQueryForInterface @ 0x1C0025400 (ParentQueryForInterface.c)
 *     USBC_AddDevice @ 0x1C0025680 (USBC_AddDevice.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0025BC0 (GetCapabilitiesFromRegistry.c)
 *     GetParentFdoCapabilities @ 0x1C0025D64 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     ParentFindOriginalConfiguration @ 0x1C00267D8 (ParentFindOriginalConfiguration.c)
 *     CallDriverSync @ 0x1C0026BF0 (CallDriverSync.c)
 *     GetConfigDescriptor @ 0x1C0026D84 (GetConfigDescriptor.c)
 *     InvokeDeviceClassCallback @ 0x1C0026F20 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0027180 (InstallExtPropDesc.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027938 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027C04 (GetMsExtendedConfigDescriptor.c)
 *     GetDeviceDescriptor @ 0x1C002818C (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0028370 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00287C0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002893C (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C00292C0 (CallNextDriverSync.c)
 *     ParentFindAltConfiguration @ 0x1C002AA4C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AB48 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002ACDC (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002ADD4 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BA24 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BCEC (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002BE58 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C002C424 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002C85C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002CB10 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002D93C (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002E0F0 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E330 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C00301F8 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00048E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00048E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00048E0: mov     [rsp+arg_0], rbx
 * 00000001C00048E5: mov     [rsp+arg_8], rbp
 * 00000001C00048EA: mov     [rsp+arg_10], rsi
 * 00000001C00048EF: mov     [rsp+arg_18], rdi
 * 00000001C00048F4: push    r15
 * 00000001C00048F6: sub     rsp, 40h
 * 00000001C00048FA: mov     ebx, r8d
 * 00000001C00048FD: mov     r15, rcx
 * 00000001C0004900: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004907: mov     edi, r8d
 * 00000001C000490A: shr     rdi, 10h
 * 00000001C000490E: lea     r11d, [rbx-1]
 * 00000001C0004912: movzx   ebp, r9w
 * 00000001C0004916: mov     r8d, r11d
 * 00000001C0004919: movzx   esi, dl
 * 00000001C000491C: shr     r8, 5
 * 00000001C0004920: and     r11d, 1Fh
 * 00000001C0004924: and     r8d, 7FFh
 * 00000001C000492B: lea     rax, [rdi+rdi*4]
 * 00000001C000492F: lea     r10, [r8+rax*4]
 * 00000001C0004933: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004938: bt      eax, r11d
 * 00000001C000493C: jb      loc_1C0010704
 * 00000001C0004942: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004947: lea     rax, [rsp+48h+arg_28]
 * 00000001C000494C: mov     [rsp+48h+var_10], 0
 * 00000001C0004955: mov     r8d, ebx
 * 00000001C0004958: mov     [rsp+48h+var_18], 4
 * 00000001C0004961: mov     edx, esi
 * 00000001C0004963: mov     [rsp+48h+var_20], rax
 * 00000001C0004968: mov     rcx, r15
 * 00000001C000496B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004970: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004977: nop     dword ptr [rax+rax+00h]
 * 00000001C000497C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0004981: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004986: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000498B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0004990: add     rsp, 40h
 * 00000001C0004994: pop     r15
 * 00000001C0004996: retn
 * 00000001C0010704: lea     rax, [rdi+rdi*4]
 * 00000001C0010708: shl     rax, 4
 * 00000001C001070C: add     rcx, rax
 * 00000001C001070F: cmp     [rcx+29h], sil
 * 00000001C0010713: jb      loc_1C0004942
 * 00000001C0010719: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010720: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010725: mov     r8, [rsp+48h+arg_20]
 * 00000001C001072A: mov     r9d, ebp
 * 00000001C001072D: mov     rcx, [rcx+18h]
 * 00000001C0010731: mov     [rsp+48h+var_18], 0
 * 00000001C001073A: mov     [rsp+48h+var_20], 4
 * 00000001C0010743: mov     [rsp+48h+var_28], rdx
 * 00000001C0010748: mov     edx, 2Bh ; '+'
 * 00000001C001074D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010753: nop
 * 00000001C0010754: jmp     loc_1C0004942
 */
