/*
 * XREFs of ??R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x1800F810C
 * Callers:
 *     ??$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@Z @ 0x1802CBB70 (--$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 * Callees:
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x1800F814C (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 */

__int64 __fastcall _lambda_df817ebfacf1f7d79725002a14ab6d99_::operator()(_QWORD *a1, __int64 a2, int a3)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
    a3,
    a2,
    *a1,
    a1[1],
    a1[2],
    a1[3]);
  return a2;
}
