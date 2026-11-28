/*
 * XREFs of ??$?4VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180273B8C
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180274EF0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??R?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVIPrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x18027480C (--R-$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVIPrivacyGuardPat.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>::operator=<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::IPrivacyGuardPattern>::operator()();
  return a1;
}
