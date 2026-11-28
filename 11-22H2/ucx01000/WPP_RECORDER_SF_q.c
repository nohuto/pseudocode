/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000992C
 * Callers:
 *     _UcxControllerSetFailed @ 0x1C00012C0 (_UcxControllerSetFailed.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00013B0 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C0001A14 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00022F0 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_StartFromHub @ 0x1C00027DC (UsbDevice_StartFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1C0003614 (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_PurgeFromHub @ 0x1C0003FD8 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0004094 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0004120 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x1C00044E8 (UsbDevice_ResetFromHub.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x1C00090D0 (UcxEndpointStateEntryFunc_Deleting.c)
 *     DefaultEndpoint_Create @ 0x1C0009290 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C0009480 (Endpoint_Create.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x1C0009780 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x1C0009860 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     RootHub_EvtControlTxHandler @ 0x1C000A2E0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_PortChanged @ 0x1C000C37C (RootHub_PortChanged.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000C88C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     Controller_QueryUsbCapability @ 0x1C000D0B0 (Controller_QueryUsbCapability.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000EA90 (_UcxEndpointNeedToCancelTransfers.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x1C000F6F0 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x1C000FAF0 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     Controller_StopIdleSynchronous @ 0x1C000FF50 (Controller_StopIdleSynchronous.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1C0010030 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C0010814 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_CompleteResetIrp @ 0x1C0010A80 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1C0010DA0 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1C0010E30 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0011890 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x1C00119E0 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0011C38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1C0011FD0 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0012314 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_CompleteEnable @ 0x1C00126D0 (UsbDevice_CompleteEnable.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x1C00127A0 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     Ucx_EvtDriverUnload @ 0x1C0013F80 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1C00146A4 (RootHub_AddEndpoint.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0018180 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x1C0018690 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x1C0018730 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x1C0018AA0 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0018D4C (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C00193C0 (Endpoint_ResetNotificationTimer.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C001AD74 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     Usbd_BusQueryBusInformation @ 0x1C001EBA0 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x1C001EFBC (StaticStreams_Create.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C00205A0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020A70 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C0020E80 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000992C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000992C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000992C: mov     [rsp+arg_0], rbx
 * 00000001C0009931: mov     [rsp+arg_8], rbp
 * 00000001C0009936: mov     [rsp+arg_10], rsi
 * 00000001C000993B: push    rdi
 * 00000001C000993C: push    r14
 * 00000001C000993E: push    r15
 * 00000001C0009940: sub     rsp, 40h
 * 00000001C0009944: mov     r14d, r8d
 * 00000001C0009947: mov     r15, rcx
 * 00000001C000994A: mov     edi, r8d
 * 00000001C000994D: shr     rdi, 10h
 * 00000001C0009951: movzx   esi, dl
 * 00000001C0009954: lea     ebx, [r14-1]
 * 00000001C0009958: movzx   ebp, r9w
 * 00000001C000995C: mov     r10d, ebx
 * 00000001C000995F: and     ebx, 1Fh
 * 00000001C0009962: shr     r10, 5
 * 00000001C0009966: lea     rax, [rdi+rdi*4]
 * 00000001C000996A: and     r10d, 7FFh
 * 00000001C0009971: mov     edx, ebx
 * 00000001C0009973: mov     ebx, 8
 * 00000001C0009978: lea     r11, [r10+rax*4]
 * 00000001C000997C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0009983: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0009988: bt      eax, edx
 * 00000001C000998B: jb      short loc_1C00099E0
 * 00000001C000998D: and     [rsp+58h+var_20], 0
 * 00000001C0009993: lea     rax, [rsp+58h+arg_28]
 * 00000001C000999B: mov     r9, [rsp+58h+arg_20]
 * 00000001C00099A3: mov     r8d, r14d
 * 00000001C00099A6: mov     [rsp+58h+var_28], rbx
 * 00000001C00099AB: mov     edx, esi
 * 00000001C00099AD: mov     [rsp+58h+var_30], rax
 * 00000001C00099B2: mov     rcx, r15
 * 00000001C00099B5: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00099BA: call    cs:__imp_WppAutoLogTrace
 * 00000001C00099C1: nop     dword ptr [rax+rax+00h]
 * 00000001C00099C6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00099CB: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00099D0: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00099D5: add     rsp, 40h
 * 00000001C00099D9: pop     r15
 * 00000001C00099DB: pop     r14
 * 00000001C00099DD: pop     rdi
 * 00000001C00099DE: retn
 * 00000001C00099E0: lea     rcx, [rdi+rdi*4]
 * 00000001C00099E4: add     rcx, rcx
 * 00000001C00099E7: cmp     [r10+rcx*8+29h], sil
 * 00000001C00099EC: jb      short loc_1C000998D
 * 00000001C00099EE: and     [rsp+58h+var_28], 0
 * 00000001C00099F4: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00099FC: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0009A03: mov     r9d, ebp
 * 00000001C0009A06: mov     r8, [rsp+58h+arg_20]
 * 00000001C0009A0E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009A13: mov     [rsp+58h+var_30], rbx
 * 00000001C0009A18: mov     [rsp+58h+var_38], rdx
 * 00000001C0009A1D: mov     edx, 2Bh ; '+'
 * 00000001C0009A22: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009A28: jmp     loc_1C000998D
 */
