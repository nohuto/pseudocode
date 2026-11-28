/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x18013F23C
 * Callers:
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@ZUTokenBrokerInternal@678934@U5678934@V_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@Z @ 0x18013F16C (--$call_factory_cast@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@S.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F73D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180172399 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180219FC8 (--$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Wind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v9 = a1;
  v7[0] = L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal";
  v7[1] = 64LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
    &v9,
    v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180454B58;
    _InterlockedIncrement64(&qword_180454B58);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180454B60);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>);
    _InterlockedDecrement64(&qword_180454B58);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v9);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  return a2;
}
