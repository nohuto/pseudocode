/*
 * XREFs of ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 */

void WinlogonProvider::SkipPasswordExpiryRemindersForScLogon(void)
{
  __int64 v0; // rcx
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-58h] BYREF
  GUID v4; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+48h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+70h] [rbp-18h]
  int v8; // [rsp+74h] [rbp-14h]

  WLGetTSActivityId(&v4);
  v1 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                               v0,
                               _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      v8 = 0;
      v6 = &v3;
      v3 = 0x2000000LL;
      v7 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(v2, (unsigned __int8 *)dword_1400C6C1A, &v4, 0LL, 3u, &v5);
    }
  }
}
