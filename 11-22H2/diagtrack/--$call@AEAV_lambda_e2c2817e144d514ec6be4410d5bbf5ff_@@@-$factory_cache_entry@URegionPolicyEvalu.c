/*
 * XREFs of ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x1801984DC
 * Callers:
 *     ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180198684 (--$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEval.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800D4154 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F7060 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180146BC0 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180172AC9 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
        __int64 a1,
        __int128 **a2)
{
  __int64 *v3; // rbx
  __int128 *v4; // rdx
  __int64 v5; // rax
  signed int v6; // eax
  __int128 *v8; // rdx
  __int64 v9; // rax
  signed int v10; // eax
  __int64 *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  signed int v18; // [rsp+B0h] [rbp+30h] BYREF
  __int64 *v19; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a1;
  *(_QWORD *)&v14 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  *((_QWORD *)&v14 + 1) = 53LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, (__int64)&v14);
  v19 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v18,
    v16,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v19);
  if ( v18 < 0 )
    winrt::throw_hresult(v18);
  v3 = v19;
  v11 = v19;
  if ( v19
    && (v12 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v19)(
          v19,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v12),
        (v13[0] = v12) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v13);
    v13[1] = (__int64)&qword_180457E18;
    _InterlockedIncrement64(&qword_180457E18);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            (signed __int64)v19,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180457E20);
    }
    v4 = *a2;
    LODWORD(v17) = 0;
    v5 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v15 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(v5 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v15,
           &v17);
    if ( v6 < 0 )
      winrt::throw_hresult(v6);
    _InterlockedDecrement64(&qword_180457E18);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
    return (unsigned int)v17;
  }
  else
  {
    v8 = *a2;
    v18 = 0;
    v9 = *v3;
    v14 = *v8;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, signed int *))(v9 + 56))(v3, &v14, &v18);
    if ( v10 < 0 )
      winrt::throw_hresult(v10);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
    return (unsigned int)v18;
  }
}
