/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1800F8974
 * Callers:
 *     _lambda_e46df9d99bb5b355c74a5a8db2309748_::operator() @ 0x1800F88C4 (_lambda_e46df9d99bb5b355c74a5a8db2309748_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x1802CCE40 (std--_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt--Windows--_ea_1802CCE40.c)
 * Callees:
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x1800F89F0 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ??$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x1802CC7F8 (--$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_1804039B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
      a1,
      a2,
      a3);
    _InterlockedDecrement64(&qword_1804039B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804039B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_ee5bfe342987a53756699def9b92ec8d_ &>(
      a1,
      a1,
      v5);
  }
  return a1;
}
