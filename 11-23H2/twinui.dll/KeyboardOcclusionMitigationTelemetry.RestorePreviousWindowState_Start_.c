/*
 * XREFs of ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z
 * Callers:
 *     ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z
 * Callees:
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start_(
        KeyboardOcclusionMitigationTelemetry *this,
        HWND a2)
{
  _DWORD *v3; // rcx
  HWND v4; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-40h] BYREF
  HWND *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v3 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v8 = 0;
    v6 = &v4;
    v4 = a2;
    v7 = 8;
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_1804B7D1C, 0LL, 0LL, 3u, &v5);
  }
}
