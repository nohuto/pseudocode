/*
 * XREFs of ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x18027C6E4
 * Callers:
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027C720 (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x18027C9A0 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern_::_1_::dtor$2 @ 0x18032862B (_Microsoft--Diagnostics--RegexRE2PrivacyGuardPattern--RegexRE2PrivacyGuardPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Update_::_1_::dtor$6 @ 0x18032865A (_Microsoft--Diagnostics--RegexRE2PrivacyGuardPattern--Update_--_1_--dtor$6.c)
 * Callees:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x18027C76C (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<re2::RE2>::operator()();
  return result;
}
