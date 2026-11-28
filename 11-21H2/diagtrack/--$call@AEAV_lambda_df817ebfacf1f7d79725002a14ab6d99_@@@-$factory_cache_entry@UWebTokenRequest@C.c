/*
 * XREFs of ??$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@Z @ 0x1802CBB70
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1800F7640 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x1800F810C (--R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA-AUWebTokenRequest@Core@Web@Authentication@Sec.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CBF4C (--$get_runtime_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_df817ebfacf1f7d79725002a14ab6d99_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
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
  v12[0] = L"Windows.Security.Authentication.Web.Core.WebTokenRequest";
  v12[1] = 56LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v12);
  v9 = 0LL;
  v5 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>(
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
    v11[1] = (__int64)&qword_1804039D8;
    _InterlockedIncrement64(&qword_1804039D8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
            (signed __int64)v9,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1804039E0);
    }
    _lambda_df817ebfacf1f7d79725002a14ab6d99_::operator()(
      a3,
      a2,
      (int)&winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>);
    _InterlockedDecrement64(&qword_1804039D8);
  }
  else
  {
    _lambda_df817ebfacf1f7d79725002a14ab6d99_::operator()(a3, a2, (int)&v15);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
  return a2;
}
