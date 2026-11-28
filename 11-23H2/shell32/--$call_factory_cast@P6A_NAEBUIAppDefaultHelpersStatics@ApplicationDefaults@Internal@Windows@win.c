/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA?A_P$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z @ 0x1804EC72C
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804EF31C (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x1804EF710 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@2@@Z@Z @ 0x1804EC5D0 (--$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@-$fact.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &),winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_76e8b763b14b787f357bbb5b4d9a47cb_>()
{
  signed int v0; // eax
  __int64 (__fastcall *v2[2])(__int64 *); // [rsp+20h] [rbp-28h] BYREF
  _BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF

  v2[1] = (__int64 (__fastcall *)(__int64 *))&qword_18082B7A8;
  _InterlockedIncrement64(&qword_18082B7A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics> )
  {
    v3[0] = 0;
    v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>
                                                     + 56LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
           v3);
    if ( v0 < 0 )
      winrt::throw_hresult(v0);
    _InterlockedDecrement64(&qword_18082B7A8);
    return v3[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18082B7A8);
    v2[0] = (__int64 (__fastcall *)(__int64 *))_lambda_76e8b763b14b787f357bbb5b4d9a47cb_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &)>(
             0LL,
             v2);
  }
}
