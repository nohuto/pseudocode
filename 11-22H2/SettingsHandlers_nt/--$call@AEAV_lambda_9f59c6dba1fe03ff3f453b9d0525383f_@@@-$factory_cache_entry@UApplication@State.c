/*
 * XREFs of ??$call@AEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@Z @ 0x18015F8FC
 * Callers:
 *     ?FindByUser@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z @ 0x180163CE0 (-FindByUser@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z.c)
 * Callees:
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18001015C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F7544 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801045E8 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??R_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x18016227C (--R_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@QEBA@AEBUIApplicationStatics@StateRepository@Inter.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_9f59c6dba1fe03ff3f453b9d0525383f_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v10[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+90h] [rbp+10h] BYREF
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp+28h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Internal.StateRepository.Application";
  v9[1] = 44LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  v6 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v11,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::IApplicationStatics>,
    (__int64)&v6);
  if ( (int)v11 < 0 )
    winrt::throw_hresult(v11);
  v12 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6;
  if ( v6 && (v7 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v7), (v8[0] = v7) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v8);
    v8[1] = (__int64)&qword_180382E98;
    _InterlockedIncrement64(&qword_180382E98);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180382EA0);
    }
    _lambda_9f59c6dba1fe03ff3f453b9d0525383f_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180382E98);
  }
  else
  {
    _lambda_9f59c6dba1fe03ff3f453b9d0525383f_::operator()(a3, a2, &v12);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v12);
  return a2;
}
