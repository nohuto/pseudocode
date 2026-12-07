/*
 * XREFs of ?SnapFlyout_InternalShutdownAsync@SnapFlyoutTelemetry@@SAXXZ
 * Callers:
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall SnapFlyoutTelemetry::SnapFlyout_InternalShutdownAsync(__int64 a1)
{
  _DWORD *v1; // rcx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_180874B60, 0LL, 0LL, 2u, &v2);
  }
}
