/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00143FC
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x1C0001010 (Usbd_BusQueryBusTime.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00016BC (Controller_PurgeTransportChangeNotifications.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0001CD0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     DefaultEndpoint_Create @ 0x1C0009290 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C0009480 (Endpoint_Create.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0009B40 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x1C000A2E0 (RootHub_EvtControlTxHandler.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000AB50 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     _UcxEndpointCreate @ 0x1C000B780 (_UcxEndpointCreate.c)
 *     _UcxUsbDeviceCreate @ 0x1C000CA40 (_UcxUsbDeviceCreate.c)
 *     Controller_QueryUsbCapability @ 0x1C000D0B0 (Controller_QueryUsbCapability.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D900 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_Create @ 0x1C000EBF0 (UsbDevice_Create.c)
 *     _UcxStaticStreamsCreate @ 0x1C000F400 (_UcxStaticStreamsCreate.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000F780 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0010B60 (Controller_EvtDefaultIoDeviceControl.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C0011170 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0011C38 (UsbDevice_RegisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x1C00134D0 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1C00146A4 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0014B5C (RootHub_AddUsbDeviceContext.c)
 *     RootHub_EvtIoDeviceControl @ 0x1C00154B0 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0015730 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0015BC8 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 *     _UcxRootHubCreate @ 0x1C00178B0 (_UcxRootHubCreate.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0018180 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C0019568 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_EnableForwardProgress @ 0x1C0019A00 (Controller_EnableForwardProgress.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C001A670 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C001A8E8 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001AEB0 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_SetIdStrings @ 0x1C001B274 (Controller_SetIdStrings.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001B600 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     StaticStreams_Create @ 0x1C001EFBC (StaticStreams_Create.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001F588 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001FA54 (USBPORTStyle_UserGetBusStatistics0.c)
 *     Wmi_Create @ 0x1C0021FC4 (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00143FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00143FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00143FC: mov     [rsp+arg_0], rbx
 * 00000001C0014401: mov     [rsp+arg_8], rbp
 * 00000001C0014406: mov     [rsp+arg_10], rsi
 * 00000001C001440B: push    rdi
 * 00000001C001440C: push    r14
 * 00000001C001440E: push    r15
 * 00000001C0014410: sub     rsp, 40h
 * 00000001C0014414: mov     r14d, r8d
 * 00000001C0014417: mov     r15, rcx
 * 00000001C001441A: mov     edi, r8d
 * 00000001C001441D: shr     rdi, 10h
 * 00000001C0014421: movzx   esi, dl
 * 00000001C0014424: lea     ebx, [r14-1]
 * 00000001C0014428: movzx   ebp, r9w
 * 00000001C001442C: mov     r10d, ebx
 * 00000001C001442F: and     ebx, 1Fh
 * 00000001C0014432: shr     r10, 5
 * 00000001C0014436: lea     rax, [rdi+rdi*4]
 * 00000001C001443A: and     r10d, 7FFh
 * 00000001C0014441: mov     edx, ebx
 * 00000001C0014443: mov     ebx, 4
 * 00000001C0014448: lea     r11, [r10+rax*4]
 * 00000001C001444C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0014453: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0014458: bt      eax, edx
 * 00000001C001445B: jnb     short loc_1C00144A3
 * 00000001C001445D: lea     rcx, [rdi+rdi*4]
 * 00000001C0014461: add     rcx, rcx
 * 00000001C0014464: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014469: jb      short loc_1C00144A3
 * 00000001C001446B: and     [rsp+58h+var_28], 0
 * 00000001C0014471: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0014479: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0014480: mov     r9d, ebp
 * 00000001C0014483: mov     r8, [rsp+58h+arg_20]
 * 00000001C001448B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014490: mov     [rsp+58h+var_30], rbx
 * 00000001C0014495: mov     [rsp+58h+var_38], rdx
 * 00000001C001449A: lea     edx, [rbx+27h]
 * 00000001C001449D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00144A3: and     [rsp+58h+var_20], 0
 * 00000001C00144A9: lea     rax, [rsp+58h+arg_28]
 * 00000001C00144B1: mov     r9, [rsp+58h+arg_20]
 * 00000001C00144B9: mov     r8d, r14d
 * 00000001C00144BC: mov     [rsp+58h+var_28], rbx
 * 00000001C00144C1: mov     edx, esi
 * 00000001C00144C3: mov     [rsp+58h+var_30], rax
 * 00000001C00144C8: mov     rcx, r15
 * 00000001C00144CB: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00144D0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00144D7: nop     dword ptr [rax+rax+00h]
 * 00000001C00144DC: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00144E1: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00144E6: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00144EB: add     rsp, 40h
 * 00000001C00144EF: pop     r15
 * 00000001C00144F1: pop     r14
 * 00000001C00144F3: pop     rdi
 * 00000001C00144F4: retn
 */
