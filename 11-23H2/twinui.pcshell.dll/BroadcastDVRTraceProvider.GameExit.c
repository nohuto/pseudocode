/*
 * XREFs of ?GameExit@BroadcastDVRTraceProvider@@SAXXZ
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall BroadcastDVRTraceProvider::GameExit(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
                   a1,
                   (void (__cdecl *)())_lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_180847325, 0LL, 0LL, 2u, &v3);
    }
  }
}
