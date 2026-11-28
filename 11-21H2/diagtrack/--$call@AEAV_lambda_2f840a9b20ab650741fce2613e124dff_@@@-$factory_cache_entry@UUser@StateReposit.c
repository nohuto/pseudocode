/*
 * XREFs of ??$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?AUUser@StateRepository@Internal@Windows@2@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@Z @ 0x1802B32E0
 * Callers:
 *     ?GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1802BC1DC (-GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B412C (--$get_runtime_activation_factory@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@wi.c)
 *     ??R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA?AUUser@StateRepository@Internal@Windows@winrt@@AEBUIUserStatics@2345@@Z @ 0x1802B6644 (--R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA-AUUser@StateRepository@Internal@Windows@winrt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>::call<_lambda_2f840a9b20ab650741fce2613e124dff_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int *v5; // rax
  __int64 v6; // rax
  char v7; // di
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF
  void (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp+38h] BYREF

  v14 = a1;
  v12[0] = L"Windows.Internal.StateRepository.User";
  v12[1] = 37LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v12);
  v9 = 0LL;
  v5 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::StateRepository::IUserStatics>(
                &v14,
                v13,
                &v9);
  winrt::check_hresult(*v5);
  v15 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( !v9 )
  {
    v6 = 0LL;
    v11[0] = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  v10 = 0LL;
  (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10);
  v6 = v10;
  v11[0] = v10;
  if ( !v10 )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v11);
  if ( v7 )
  {
    v11[1] = (__int64)&qword_180403AF8;
    _InterlockedIncrement64(&qword_180403AF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180403B00);
    }
    _lambda_2f840a9b20ab650741fce2613e124dff_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>);
    _InterlockedDecrement64(&qword_180403AF8);
  }
  else
  {
    _lambda_2f840a9b20ab650741fce2613e124dff_::operator()(a3, a2, &v15);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
  return a2;
}
