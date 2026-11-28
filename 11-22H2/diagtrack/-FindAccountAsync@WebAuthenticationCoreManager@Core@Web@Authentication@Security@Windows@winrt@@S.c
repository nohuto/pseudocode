/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180112A58
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x18021B2C0 (std--_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt--Windows--_ea_18021B2C0.c)
 * Callees:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_ee5bfe342987a53756699def9b92ec8d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ACB4 (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UI.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_ee5bfe342987a53756699def9b92ec8d_>(
    a1,
    v5);
  return a1;
}
