/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z
 * Callers:
 *     ?FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v5; // rdi
  signed int v7; // [rsp+20h] [rbp-29h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-21h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v10[4]; // [rsp+50h] [rbp+7h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp+27h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp+2Fh] BYREF

  v8[0] = a2;
  v9[0] = L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal";
  v9[1] = 64LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
    (__int64)&v12);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v11 = v12;
  v5 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v11, v8);
  if ( v8[0] )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v8);
  }
  if ( v5 )
  {
    v9[2] = &qword_1808287A8;
    _InterlockedIncrement64(&qword_1808287A8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1808287B0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>);
    _InterlockedDecrement64(&qword_1808287A8);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v11);
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
