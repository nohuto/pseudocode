/*
 * XREFs of ??R_lambda_df817ebfacf1f7d79725002a14ab6d99_@@QEBA@AEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@Z @ 0x1801441D8
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801273B0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ??$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@Z @ 0x18021A9A8 (--$call@AEAV_lambda_df817ebfacf1f7d79725002a14ab6d99_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 * Callees:
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebAccountProvider@Credentials@Security@Windows@3@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@Core@Web@Authentication@673@@Z @ 0x180144218 (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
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
