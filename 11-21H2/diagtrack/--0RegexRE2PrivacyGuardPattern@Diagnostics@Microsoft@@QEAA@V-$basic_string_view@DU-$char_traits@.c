/*
 * XREFs of ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x18027C624
 * Callers:
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAY00$$CBDAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802741E8 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAY00$$CBDAEBV-$basic_string.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBVsz_string_view@@AEBVsz_wstring_view@@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEBVsz_string_view@@AEBVsz_wstring_view@@$$QEA_N@Z @ 0x180274288 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBVsz_string_view@@AEBVsz_ws.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x18027CE00 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800730F4 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027C5F0 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x18027C9A0 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(
        void **this,
        void **a2,
        __m128i *a3,
        char a4)
{
  __m128i v9; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern((Microsoft::Diagnostics::IPrivacyGuardPattern *)this);
  *this = &Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 5));
  this[15] = 0LL;
  std::string::string(this + 16, a2);
  *((_BYTE *)this + 160) = a4;
  v9 = *a3;
  std::wstring::assign<std::wstring_view,0>(this + 1, &v9);
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Update((Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *)this);
  return this;
}
