/*
 * XREFs of ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802AEF18
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF7B0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x1802B5FDC (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,char const (&)[1],std::wstring const &,bool,0>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *v5; // r10
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  operator new(0x58uLL);
  std::wstring::operator std::wstring_view(a3, &v7);
  *a1 = Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(v5);
  return a1;
}
