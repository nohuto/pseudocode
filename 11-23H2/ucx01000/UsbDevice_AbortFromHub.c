/*
 * XREFs of UsbDevice_AbortFromHub @ 0x1C0004094
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 */

_QWORD *__fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // [rsp+28h] [rbp-10h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v5 = a2;
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      51,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v5);
  }
  *(_QWORD *)(a1 + 384) = v2;
  *(_QWORD *)(a1 + 368) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 0xEBE301C0);
}
