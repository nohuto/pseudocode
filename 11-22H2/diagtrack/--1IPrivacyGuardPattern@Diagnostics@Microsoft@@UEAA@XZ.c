/*
 * XREFs of ??1IPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B60AC
 * Callers:
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetUserNameAndDeviceNamePrivacyGuardPatterns_::_1_::dtor$12 @ 0x1803675F0 (_Microsoft--Diagnostics--PiiScrubberManager--SetUserNameAndDeviceNamePrivacyGuardPa_ea_1803675F0.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$0 @ 0x1803679C7 (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::~IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IPrivacyGuardPattern *)((char *)this + 8));
}
