/*
 * XREFs of ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180118D50
 * Callers:
 *     ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180118F20 (--$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEval.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18027182C (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180271FA4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
        __int64 a1,
        __int128 **a2)
{
  __int64 v3; // rbx
  __int128 *v4; // rdx
  __int64 v5; // rax
  int v6; // eax
  __int128 *v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v11; // [rsp+20h] [rbp-29h] BYREF
  __int64 v12; // [rsp+28h] [rbp-21h] BYREF
  __int128 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-9h]
  __int128 v15; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp+17h] BYREF
  __int64 *v17; // [rsp+80h] [rbp+37h] BYREF
  int v18; // [rsp+88h] [rbp+3Fh] BYREF
  unsigned int v19; // [rsp+8Ch] [rbp+43h] BYREF

  *(_QWORD *)&v13 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  *((_QWORD *)&v13 + 1) = 53LL;
  winrt::param::hstring::hstring(v16, &v13);
  v17 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v18,
    v16,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v17);
  if ( v18 < 0 )
    winrt::throw_hresult((unsigned int)v18);
  v11 = v17;
  v3 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v11, &v12);
  if ( v12 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  if ( v3 )
  {
    v14 = &qword_180828438;
    _InterlockedIncrement64(&qword_180828438);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180828440);
    }
    v8 = *a2;
    v19 = 0;
    v9 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v15 = *v8;
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(v9 + 56))(
            winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            &v15,
            &v19);
    if ( v10 < 0 )
      winrt::throw_hresult((unsigned int)v10);
    _InterlockedDecrement64(&qword_180828438);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
    return v19;
  }
  else
  {
    v4 = *a2;
    v18 = 0;
    v5 = *v11;
    v13 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, int *))(v5 + 56))(v11, &v13, &v18);
    if ( v6 < 0 )
      winrt::throw_hresult((unsigned int)v6);
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
    return (unsigned int)v18;
  }
}
