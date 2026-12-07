/*
 * XREFs of ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670b9283___
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        HWND a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  HWND v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  HWND *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   (__int64)this,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    v5 = *((_QWORD *)this + 6);
    v10 = 0;
    v8 = &v6;
    v6 = a2;
    v9 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804BE444,
      (const GUID *)(v5 + 8),
      0LL,
      3u,
      &v7);
  }
}
