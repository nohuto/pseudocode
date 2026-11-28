/*
 * XREFs of ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802ADF94
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AE520 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B5750 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B583C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B5CAC (--1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B5D1C (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6110 (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetPrivacyGuardPatterns_::_1_::dtor$10 @ 0x1803658A5 (_Microsoft--Diagnostics--PiiScrubberManager--SetPrivacyGuardPatterns_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetPrivacyGuardPatterns_::_1_::dtor$16 @ 0x1803658C9 (_Microsoft--Diagnostics--PiiScrubberManager--SetPrivacyGuardPatterns_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetUserNameAndDeviceNamePrivacyGuardPatterns_::_1_::dtor$13 @ 0x180365947 (_Microsoft--Diagnostics--PiiScrubberManager--SetUserNameAndDeviceNamePrivacyGuardPa_ea_180365947.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$1 @ 0x180365DD1 (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_ea_180365DD1.c)
 * Callees:
 *     ??R?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x1802AE074 (--R-$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2P.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::operator()();
  return result;
}
