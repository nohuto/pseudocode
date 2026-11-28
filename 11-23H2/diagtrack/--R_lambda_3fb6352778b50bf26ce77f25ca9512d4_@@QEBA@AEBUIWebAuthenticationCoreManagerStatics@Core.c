/*
 * XREFs of ??R_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@QEBA@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x18013A414
 * Callers:
 *     ??$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@Z @ 0x18013A2F0 (--$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18013A440 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 */

__int64 __fastcall _lambda_3fb6352778b50bf26ce77f25ca9512d4_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
