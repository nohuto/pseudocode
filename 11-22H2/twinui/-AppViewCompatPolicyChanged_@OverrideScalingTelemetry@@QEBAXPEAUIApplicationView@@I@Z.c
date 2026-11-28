/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802EEE08
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180015230 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED78 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18005C8A4 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1802EEC4C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x1802EF390 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        struct IApplicationView *a2,
        int a3)
{
  wil::TraceLoggingProvider *v5; // rax
  __int64 v6; // rax
  void (__fastcall *v7)(struct IApplicationView *, LPCWSTR *); // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rbx
  const unsigned __int16 *v11; // rdx
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = (__int64)this;
  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingLogging>::get(
                                      this,
                                      _lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, 0) )
  {
    v6 = *(_QWORD *)a2;
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = *(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(v6 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    v7(a2, &pszPath);
    v9 = wil::details::static_lazy<OverrideScalingLogging>::get(
           v8,
           _lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
    v10 = *(_DWORD **)(v9 + 8);
    if ( *v10 > 5u && tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x400000000000LL) )
    {
      v12 = &pszDefault;
      LODWORD(v18) = a3;
      if ( pszPath )
        v12 = pszPath;
      v19 = (__int64)SQM::CensorAppID(v12, v11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_1804BB5E8,
        v13,
        v14,
        (const WCHAR **)&v19,
        (__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
