/*
 * XREFs of ??$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14004E248
 * Callers:
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x1400508D0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14000116C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x140051E20 (-get@-$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z.c)
 */

char __fastcall UserLogonTelemetry::UserLogonCorrelationIdRegistryWriteFailure<unsigned short *>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rcx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  WLGetTSActivityId(&v10);
  v3 = wil::details::static_lazy<UserLogonTraceLogging>::get(
         v2,
         _lambda_0160d1f682ae7fb36f70798e98a3589b_::_lambda_invoker_cdecl_);
  v4 = *(_DWORD **)(v3 + 8);
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v4, 0x800000000000LL);
    if ( (_BYTE)v3 )
    {
      v9 = *a1;
      v8 = 0x1000000LL;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v5,
                     (int)&dword_1400C58B6,
                     (int)&v10,
                     v6,
                     (const BYTE **)&v9,
                     (__int64)&v8);
    }
  }
  return v3;
}
