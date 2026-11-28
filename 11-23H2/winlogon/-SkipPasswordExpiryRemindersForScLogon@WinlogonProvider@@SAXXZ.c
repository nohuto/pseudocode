/*
 * XREFs of ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x14009D6CC
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140041450 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3F0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020424 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 */

void WinlogonProvider::SkipPasswordExpiryRemindersForScLogon(void)
{
  __int64 v0; // rcx
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-58h] BYREF
  GUID v4; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp-40h] BYREF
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
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_1400C6C1A,
        &v4,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
