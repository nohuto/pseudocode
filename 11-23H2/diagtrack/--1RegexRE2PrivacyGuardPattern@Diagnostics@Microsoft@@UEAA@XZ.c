/*
 * XREFs of ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B4E28
 * Callers:
 *     ??_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B4EF0 (--_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x1802B4DEC (--1-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::~RegexRE2PrivacyGuardPattern(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 6);
  std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(this + 5);
  *this = (char *)&Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
}
