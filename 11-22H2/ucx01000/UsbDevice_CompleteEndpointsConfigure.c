/*
 * XREFs of UsbDevice_CompleteEndpointsConfigure @ 0x1C00119E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteEndpointsConfigure(__int64 a1)
{
  _IRP *v1; // rbx
  int v2; // edx

  v1 = *(_IRP **)(a1 + 384);
  v2 = 0;
  *(_QWORD *)(a1 + 384) = 0LL;
  v1->IoStatus.Status = 0;
  v1->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      5,
      35,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      (char)v1);
  }
  IofCompleteRequest(v1, 0);
}
