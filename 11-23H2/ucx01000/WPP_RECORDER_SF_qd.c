/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0017780
 * Callers:
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00022F0 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0004120 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     Xrb_Allocate @ 0x1C0009F50 (Xrb_Allocate.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000B270 (RootHub_EvtInterruptTxHandler.c)
 *     _UcxEndpointCreate @ 0x1C000B780 (_UcxEndpointCreate.c)
 *     _UcxUsbDeviceCreate @ 0x1C000CA40 (_UcxUsbDeviceCreate.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1C0011890 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0012314 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0015730 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_PropagateDeviceProperties @ 0x1C0016088 (RootHub_PropagateDeviceProperties.c)
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C0017D68 (UsbDevice_EnableForwardProgress.c)
 *     Controller_EnableForwardProgress @ 0x1C0019A00 (Controller_EnableForwardProgress.c)
 *     Controller_GetDumpData @ 0x1C001A80C (Controller_GetDumpData.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x1C001FE38 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x1C0020080 (Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate.c)
 *     Xrb_IsochAllocateInternal @ 0x1C0020338 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C00205A0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020A70 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C0020E80 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 8LL, va1, 4LL, 0LL, v13, v14);
}
