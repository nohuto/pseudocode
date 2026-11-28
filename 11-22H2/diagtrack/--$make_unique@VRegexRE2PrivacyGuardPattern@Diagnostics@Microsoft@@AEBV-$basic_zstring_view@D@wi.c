/*
 * XREFs of ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@3@$$QEA_N@Z @ 0x1802AEFB0
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF7B0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x1802B5FDC (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,wil::basic_zstring_view<char> const &,wil::basic_zstring_view<wchar_t> const &,bool,0>(
        _QWORD *a1)
{
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *v3; // [rsp+60h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *)operator new(0x58uLL);
  *a1 = Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(v3);
  return a1;
}
