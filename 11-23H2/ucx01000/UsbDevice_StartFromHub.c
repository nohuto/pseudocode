/*
 * XREFs of UsbDevice_StartFromHub @ 0x1C00027DC
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_StartFromHub(_QWORD *a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, _QWORD); // rax
  __int64 v3; // rdi

  v2 = (void (__fastcall *)(_QWORD, _QWORD))a1[28];
  v3 = a2;
  if ( v2 )
    v2(*(_QWORD *)(a1[3] + 40LL), a1[2]);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      49,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v3);
  }
  a1[48] = v3;
  a1[46] = UsbDevice_CompleteUsbDeviceStartToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 3957522720LL);
}
