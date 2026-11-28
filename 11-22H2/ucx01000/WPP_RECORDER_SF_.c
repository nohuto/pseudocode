/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0014168
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x1C0001010 (Usbd_BusQueryBusTime.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000B270 (RootHub_EvtInterruptTxHandler.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000C0D0 (Controller_ForwardProgressWorkItemAllocate.c)
 *     RootHub_PortChanged @ 0x1C000C37C (RootHub_PortChanged.c)
 *     Controller_QueryUsbCapability @ 0x1C000D0B0 (Controller_QueryUsbCapability.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x1C000E1C0 (_UcxStaticStreamsSetStreamInfo.c)
 *     UsbDevice_Create @ 0x1C000EBF0 (UsbDevice_Create.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0010700 (UsbDevice_UnregisterCompositeDevice.c)
 *     RootHub_Pdo_GetLocationString @ 0x1C0010EC0 (RootHub_Pdo_GetLocationString.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0011890 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0011C38 (UsbDevice_RegisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x1C00134D0 (DriverEntry.c)
 *     Ucx_ClassBindClient @ 0x1C0013CF0 (Ucx_ClassBindClient.c)
 *     Ucx_ClassDeinitialize @ 0x1C0013E40 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassInitialize @ 0x1C0013E90 (Ucx_ClassInitialize.c)
 *     Ucx_ClassUnbindClient @ 0x1C0013EF0 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C0019568 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_FreeDumpData @ 0x1C001A778 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x1C001A80C (Controller_GetDumpData.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C001AD74 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_SetIdStrings @ 0x1C001B274 (Controller_SetIdStrings.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x1C001D850 (_UcxControllerSetIdStrings.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C001DE70 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Usbd_BusQueryBusInformation @ 0x1C001EBA0 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1C001EE10 (Usbd_BusQueryBusTimeEx.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C00205A0 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0014168
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014168
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014168: mov     [rsp+arg_0], rbx
 * 00000001C001416D: mov     [rsp+arg_8], rbp
 * 00000001C0014172: mov     [rsp+arg_10], rsi
 * 00000001C0014177: push    rdi
 * 00000001C0014178: push    r14
 * 00000001C001417A: push    r15
 * 00000001C001417C: sub     rsp, 30h
 * 00000001C0014180: mov     r14d, r8d
 * 00000001C0014183: mov     r15, rcx
 * 00000001C0014186: mov     edi, r8d
 * 00000001C0014189: shr     rdi, 10h
 * 00000001C001418D: movzx   ebp, r9w
 * 00000001C0014191: lea     ebx, [r14-1]
 * 00000001C0014195: movzx   esi, dl
 * 00000001C0014198: mov     r10d, ebx
 * 00000001C001419B: and     ebx, 1Fh
 * 00000001C001419E: shr     r10, 5
 * 00000001C00141A2: lea     rax, [rdi+rdi*4]
 * 00000001C00141A6: and     r10d, 7FFh
 * 00000001C00141AD: lea     r11, [r10+rax*4]
 * 00000001C00141B1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00141B8: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00141BD: bt      eax, ebx
 * 00000001C00141C0: jnb     short loc_1C00141F5
 * 00000001C00141C2: lea     rcx, [rdi+rdi*4]
 * 00000001C00141C6: add     rcx, rcx
 * 00000001C00141C9: cmp     [r10+rcx*8+29h], sil
 * 00000001C00141CE: jb      short loc_1C00141F5
 * 00000001C00141D0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00141D7: mov     r9d, ebp
 * 00000001C00141DA: and     [rsp+48h+var_28], 0
 * 00000001C00141E0: mov     edx, 2Bh ; '+'
 * 00000001C00141E5: mov     r8, [rsp+48h+arg_20]
 * 00000001C00141EA: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00141EF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00141F5: and     [rsp+48h+var_20], 0
 * 00000001C00141FB: mov     r8d, r14d
 * 00000001C00141FE: mov     r9, [rsp+48h+arg_20]
 * 00000001C0014203: mov     edx, esi
 * 00000001C0014205: mov     rcx, r15
 * 00000001C0014208: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C001420D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014214: nop     dword ptr [rax+rax+00h]
 * 00000001C0014219: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001421E: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0014223: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0014228: add     rsp, 30h
 * 00000001C001422C: pop     r15
 * 00000001C001422E: pop     r14
 * 00000001C0014230: pop     rdi
 * 00000001C0014231: retn
 */
