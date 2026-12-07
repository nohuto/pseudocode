/*
 * XREFs of ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall WindowMessageServiceTelemetry::SessionIdleReentrancyDetected(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<WindowMessageServiceLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_1804C1A30, 0LL, 0LL, 2u, &v3);
    }
  }
}
