/*
 * XREFs of ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall SoftLandingTelemetry::SettingChanged<bool &>(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = wil::details::static_lazy<SoftLandingLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                     v4,
                     byte_18039FC6B,
                     0LL,
                     v5,
                     (__int64)&v7);
    }
  }
  return (char)v2;
}
