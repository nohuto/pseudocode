/*
 * XREFs of ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1805325F8
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805329D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLogging@@P6AXXZ@Z @ 0x180533C60 (-get@-$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLog.c)
 */

void __fastcall ShieldProviderServiceTelemetry::NonSecureBootToastSent(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = *(_DWORD **)(wil::details::static_lazy<ShieldProviderServiceLogging>::get(
                      a1,
                      _lambda_c0ad734af16d5b40d4dae224750cb251_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      v7 = 0;
      v5 = &v3;
      v3 = 0x2000000LL;
      v6 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_18069D68C,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v4);
    }
  }
}
