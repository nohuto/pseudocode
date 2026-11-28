/*
 * XREFs of ??R_lambda_ee5bfe342987a53756699def9b92ec8d_@@QEBA@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x18013AD20
 * Callers:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_ee5bfe342987a53756699def9b92ec8d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ACB4 (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UI.c)
 *     ??$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ADB4 (--$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebAccountProvider@Credentials@Security@Windows@3@AEBUhstring@param@3@@Z @ 0x18013AD4C (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 */

__int64 __fastcall _lambda_ee5bfe342987a53756699def9b92ec8d_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
