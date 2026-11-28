/*
 * XREFs of ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180274724
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180274EF0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027CF98 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027D09C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses_::_1_::dtor$5 @ 0x180328116 (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--GetIpAddresses_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetPrivacyGuardPatterns_::_1_::dtor$16 @ 0x18032813A (_Microsoft--Diagnostics--PiiScrubberManager--SetPrivacyGuardPatterns_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$2 @ 0x1803286A8 (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_ea_1803286A8.c)
 * Callees:
 *     ??R?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x180274844 (--R-$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2P.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::operator()();
  return result;
}
