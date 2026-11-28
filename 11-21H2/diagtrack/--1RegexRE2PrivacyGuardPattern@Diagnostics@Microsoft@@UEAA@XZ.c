/*
 * XREFs of ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027C720
 * Callers:
 *     ??_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027C7F0 (--_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x18027C6E4 (--1-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::~RegexRE2PrivacyGuardPattern(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 16);
  std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(this + 15);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 5));
  *this = (char *)&Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
}
