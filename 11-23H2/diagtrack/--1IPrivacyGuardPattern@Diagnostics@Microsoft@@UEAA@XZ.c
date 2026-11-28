/*
 * XREFs of ??1IPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B4E0C
 * Callers:
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetUserNameAndDeviceNamePrivacyGuardPatterns_::_1_::dtor$12 @ 0x180365935 (_Microsoft--Diagnostics--PiiScrubberManager--SetUserNameAndDeviceNamePrivacyGuardPa_ea_180365935.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$0 @ 0x180365D0C (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::~IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IPrivacyGuardPattern *)((char *)this + 8));
}
