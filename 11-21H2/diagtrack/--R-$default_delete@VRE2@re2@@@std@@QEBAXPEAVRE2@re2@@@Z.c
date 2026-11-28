/*
 * XREFs of ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x18027C76C
 * Callers:
 *     ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x18027C6E4 (--1-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x18027C9A0 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1RE2@re2@@QEAA@XZ @ 0x18028801C (--1RE2@re2@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<re2::RE2>::operator()(__int64 a1, re2::RE2 *a2)
{
  if ( a2 )
  {
    re2::RE2::~RE2(a2);
    operator delete(a2);
  }
}
