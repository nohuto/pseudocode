/*
 * XREFs of ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_eb01145886a701f5d98dc0244c742400_@@@impl@winrt@@YA?A_P$$QEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x1803492B8
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180349C50 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034BB00 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x180349114 (--$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_eb01145886a701f5d98dc0244c742400_>(
        unsigned int **a1)
{
  unsigned int *v1; // rdx
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  _InterlockedIncrement64(&qword_18082B7A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics> )
  {
    v1 = *a1;
    v4[0] = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>
                                                             + 64LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
           *v1,
           v4);
    if ( v2 < 0 )
      winrt::throw_hresult(v2);
    _InterlockedDecrement64(&qword_18082B7A8);
    return v4[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18082B7A8);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<_lambda_eb01145886a701f5d98dc0244c742400_ &>(
             0LL,
             a1);
  }
}
