/*
 * XREFs of ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180118F20
 * Callers:
 *     ??R_lambda_bdc2522f5deece726e6512899fc60861_@@QEBA_NXZ @ 0x180118FD4 (--R_lambda_bdc2522f5deece726e6512899fc60861_@@QEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180118D50 (--$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_e2c2817e144d514ec6be4410d5bbf5ff_>(
        __int128 **a1)
{
  __int128 *v1; // rdx
  __int64 v2; // rax
  int v3; // eax
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF

  _InterlockedIncrement64(&qword_180828438);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    v1 = *a1;
    v6 = 0;
    v2 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v5 = *v1;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(v2 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v5,
           &v6);
    if ( v3 < 0 )
      winrt::throw_hresult((unsigned int)v3);
    _InterlockedDecrement64(&qword_180828438);
    return v6;
  }
  else
  {
    _InterlockedDecrement64(&qword_180828438);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
             0LL,
             a1);
  }
}
