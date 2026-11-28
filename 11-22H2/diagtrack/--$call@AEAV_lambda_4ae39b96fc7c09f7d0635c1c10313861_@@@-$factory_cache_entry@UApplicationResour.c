/*
 * XREFs of ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z @ 0x1802F28DC
 * Callers:
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1802F74B0 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800D4154 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F7060 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180172AC9 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802F2E78 (--$get_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@.c)
 *     ??R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA@AEBUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F5ECC (--R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA@AEBUIApplicationResourceResolverStatics@State.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::call<_lambda_4ae39b96fc7c09f7d0635c1c10313861_ &>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 v6[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v9 = a1;
  v7[0] = L"Windows.Internal.StateRepository.ApplicationResourceResolver";
  v7[1] = 60LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>(&v9, v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180457DB8;
    _InterlockedIncrement64(&qword_180457DB8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180457DC0);
    }
    _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>);
    _InterlockedDecrement64(&qword_180457DB8);
  }
  else
  {
    _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(a3, a2, &v9);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  return a2;
}
