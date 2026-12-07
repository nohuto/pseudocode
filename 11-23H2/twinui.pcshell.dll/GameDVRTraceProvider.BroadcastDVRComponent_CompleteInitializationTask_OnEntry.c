/*
 * XREFs of ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnEntry(void)
{
  __int64 v0; // rcx
  _DWORD *v1; // rcx
  WCHAR OutputString[1032]; // [rsp+30h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_CompleteInitializationTask_OnEntry");
  GameDVR_OutputDebug::OutputString(OutputString);
  v1 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v0,
                   (void (__cdecl *)())_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_180847C9F, 0LL, 0LL, 2u, &v3);
  }
}
