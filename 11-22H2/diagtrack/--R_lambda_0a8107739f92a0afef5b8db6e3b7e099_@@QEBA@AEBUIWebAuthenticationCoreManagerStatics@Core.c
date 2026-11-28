/*
 * XREFs of ??R_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@QEBA@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x18013CB38
 * Callers:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@impl@winrt@@YA?A_P$$QEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x18013CACC (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Wind_ea_18013CACC.c)
 *     ??$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x18013CBCC (--$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccount@Credentials@893@@Z @ 0x18013CB64 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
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
