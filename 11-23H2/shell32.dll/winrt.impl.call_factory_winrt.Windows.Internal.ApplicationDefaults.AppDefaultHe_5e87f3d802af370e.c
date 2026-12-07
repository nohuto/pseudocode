/*
 * XREFs of ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z
 * Callees:
 *     ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  _InterlockedIncrement64(&qword_18082B7A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics> )
  {
    v1 = (_QWORD *)*a1;
    v4[0] = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>
                                                             + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
           *v1,
           v4);
    if ( v2 < 0 )
    {
      winrt::throw_hresult(v2);
    }
    _InterlockedDecrement64(&qword_18082B7A8);
    return v4[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18082B7A8);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_ &>(
             0LL,
             a1);
  }
}
