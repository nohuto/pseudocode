/*
 * XREFs of ??1IPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027C704
 * Callers:
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$0 @ 0x180328603 (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::~IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IPrivacyGuardPattern *)((char *)this + 8));
}
