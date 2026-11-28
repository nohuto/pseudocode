/*
 * XREFs of ??$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@Z @ 0x18021A9A8
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801273B0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800D4154 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F7060 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA@AEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x1801441D8 (--R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA@AEBUIWebTokenRequestFactory@Core@Web@Authenti.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180172AC9 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x18021AB18 (--$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_df817ebfacf1f7d79725002a14ab6d99_ &>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v9 = a1;
  v7[0] = L"Windows.Security.Authentication.Web.Core.WebTokenRequest";
  v7[1] = 56LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>(&v9, v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180457CD8;
    _InterlockedIncrement64(&qword_180457CD8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180457CE0);
    }
    _lambda_df817ebfacf1f7d79725002a14ab6d99_::operator()(
      a3,
      a2,
      (int)&winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>);
    _InterlockedDecrement64(&qword_180457CD8);
  }
  else
  {
    _lambda_df817ebfacf1f7d79725002a14ab6d99_::operator()(a3, a2, (int)&v9);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  return a2;
}
