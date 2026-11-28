/*
 * XREFs of ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@impl@winrt@@YA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@1@$$QEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1800F9638
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x1800F9600 (std--_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt--Windows--Foundation--I.c)
 * Callees:
 *     ??R_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x1800F96A4 (--R_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@QEBA-AU-$IAsyncOperation@UWebTokenRequestResult@Co.c)
 *     ??$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1802CBA3C (--$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_0a8107739f92a0afef5b8db6e3b7e099_>(
        __int64 a1,
        __int64 a2)
{
  _InterlockedIncrement64(&qword_1804039B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    _lambda_0a8107739f92a0afef5b8db6e3b7e099_::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_1804039B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804039B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_0a8107739f92a0afef5b8db6e3b7e099_ &>(
      &qword_1804039B8,
      a1,
      a2);
  }
  return a1;
}
