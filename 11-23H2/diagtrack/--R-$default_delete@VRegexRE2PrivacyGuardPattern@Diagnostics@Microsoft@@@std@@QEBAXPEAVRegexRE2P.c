/*
 * XREFs of ??R?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x1802AE074
 * Callers:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802ADF94 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ??$?4U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B547C (--$-4U-$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@$0A@@-$unique_p.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B583C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B5D1C (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6110 (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
