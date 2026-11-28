/*
 * XREFs of ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x18027CE00
 * Callers:
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027D09C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x18027C624 (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
void ***__fastcall std::make_unique<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,std::string &,std::wstring &,bool,0>(
        void ***a1,
        _QWORD *a2,
        _QWORD *a3,
        char *a4)
{
  void **v8; // r10
  __int64 v9; // rcx
  void *v10; // rax
  __m128i v12; // [rsp+20h] [rbp-28h] BYREF
  void *v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = (void **)operator new(0xA8uLL);
  v9 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v12.m128i_i64[0] = (__int64)a3;
  v12.m128i_i64[1] = v9;
  v10 = (void *)a2[2];
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  v13[0] = a2;
  v13[1] = v10;
  *a1 = Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(v8, v13, &v12, *a4);
  return a1;
}
