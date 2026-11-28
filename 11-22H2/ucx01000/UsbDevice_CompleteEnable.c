/*
 * XREFs of UsbDevice_CompleteEnable @ 0x1C00126D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteEnable(__int64 a1)
{
  int v1; // edx
  _IRP *v2; // rbx
  bool v3; // cf

  v1 = 0;
  v2 = *(_IRP **)(a1 + 384);
  v3 = *(_BYTE *)(a1 + 398) != 0;
  *(_QWORD *)(a1 + 384) = 0LL;
  v2->IoStatus.Status = v3 ? 0xC000000E : 0;
  v2->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v1) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v1,
      5,
      34,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      (char)v2);
  }
  IofCompleteRequest(v2, 0);
}
