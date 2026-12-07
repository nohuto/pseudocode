/*
 * XREFs of XilEndpoint_GetRemoteHandle
 * Callers:
 *     TR_CreateSecureObject
 * Callees:
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilEndpoint_GetRemoteHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 1344) )
  {
    return *(_QWORD *)(a1 + 1320);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sds(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      a4,
      v5,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
      32,
      "Unexpected code path hit");
  }
  if ( !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  return 0LL;
}
