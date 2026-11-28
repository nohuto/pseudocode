/*
 * XREFs of ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_ee5bfe342987a53756699def9b92ec8d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ACB4
 * Callers:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180112A58 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     ??R_lambda_ee5bfe342987a53756699def9b92ec8d_@@QEBA@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x18013AD20 (--R_lambda_ee5bfe342987a53756699def9b92ec8d_@@QEBA@AEBUIWebAuthenticationCoreManagerStatics@Core.c)
 *     ??$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ADB4 (--$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_ee5bfe342987a53756699def9b92ec8d_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _InterlockedIncrement64(&qword_180457CB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    _lambda_ee5bfe342987a53756699def9b92ec8d_::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180457CB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457CB8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_ee5bfe342987a53756699def9b92ec8d_ &>(
      &qword_180457CB8,
      a1,
      a2,
      a4);
  }
  return a1;
}
