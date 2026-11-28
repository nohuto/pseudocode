/*
 * XREFs of ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059F94C
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x1805A01B4 (-SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059F7A4 (--$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  _InterlockedIncrement64(&qword_18082B7D8);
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
      winrt::throw_hresult(v2);
    _InterlockedDecrement64(&qword_18082B7D8);
    return v4[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18082B7D8);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_ &>(
             0LL,
             a1);
  }
}
