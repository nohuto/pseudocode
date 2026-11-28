/*
 * XREFs of UsbDevice_PurgeFromHub @ 0x1C0003FD8
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_PurgeFromHub(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(_QWORD, _QWORD); // rax

  v3 = a2;
  if ( a3 )
  {
    v5 = (void (__fastcall *)(_QWORD, _QWORD))a1[27];
    if ( v5 )
      v5(*(_QWORD *)(a1[3] + 40LL), a1[2]);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      50,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v3);
  }
  a1[48] = v3;
  a1[46] = UsbDevice_CompleteUsbDevicePurgeToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet((__int64)a1, 0xEBE30100);
}
