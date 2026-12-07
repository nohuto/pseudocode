/*
 * XREFs of ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<ApplicationHostLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(v2, (unsigned __int8 *)dword_1804AC08E, 0LL, 0LL, 2u, &v3);
    }
  }
}
