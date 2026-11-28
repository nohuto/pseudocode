/*
 * XREFs of ??R_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x1800F96A4
 * Callers:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@impl@winrt@@YA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@1@$$QEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1800F9638 (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UI.c)
 *     ??$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1802CBA3C (--$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebTokenRequest@Core@Web@Authentication@Security@63@AEBUWebAccount@Credentials@Security@63@@Z @ 0x1800F96D0 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
 */

__int64 __fastcall _lambda_0a8107739f92a0afef5b8db6e3b7e099_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::GetTokenSilentlyAsync(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
