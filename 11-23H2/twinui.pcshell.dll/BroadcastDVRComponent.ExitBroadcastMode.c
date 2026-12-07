/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  WCHAR OutputString[1032]; // [rsp+30h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v2,
                   (void (__cdecl *)())_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_180847BCA, 0LL, 0LL, 2u, &v6);
  }
  *(_WORD *)((char *)this + 447) = 0;
  return 0LL;
}
