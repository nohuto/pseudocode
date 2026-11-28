/*
 * XREFs of ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x1802B608C
 * Callers:
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B60C8 (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern_::_1_::dtor$1 @ 0x1803679D9 (_Microsoft--Diagnostics--RegexRE2PrivacyGuardPattern--RegexRE2PrivacyGuardPattern_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x1802B6104 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<re2::RE2>::operator()();
  return result;
}
