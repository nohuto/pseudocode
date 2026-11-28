/*
 * XREFs of ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x1802B4D3C
 * Callers:
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802ADC8C (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAY00$$CBDAEBV-$basic_string.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@3@$$QEA_N@Z @ 0x1802ADD24 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV-$basic_zstring_view@D@wi.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802B55E0 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800C06D0 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B4D08 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B5180 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(
        void **this,
        void **a2,
        __m128i *a3,
        char a4)
{
  __m128i v9; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern((Microsoft::Diagnostics::IPrivacyGuardPattern *)this);
  *this = &Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::`vftable';
  this[5] = 0LL;
  std::string::string((__int64)(this + 6), a2);
  *((_BYTE *)this + 80) = a4;
  v9 = *a3;
  std::wstring::assign<std::wstring_view,0>(this + 1, &v9);
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Update((Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *)this);
  return this;
}
