/*
 * XREFs of ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x1801FBC3C
 * Callers:
 *     ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ @ 0x1801FB49C (--$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(EdgeTelemetry *this)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   (__int64)this,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_1804A92BD,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
