/*
 * XREFs of ??1?$unique_ptr@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802ADF40
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AE520 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AEA40 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetPrivacyGuardPatterns_::_1_::dtor$13 @ 0x1803658B7 (_Microsoft--Diagnostics--PiiScrubberManager--SetPrivacyGuardPatterns_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetUserNameAndDeviceNamePrivacyGuardPatterns_::_1_::dtor$3 @ 0x1803658FF (_Microsoft--Diagnostics--PiiScrubberManager--SetUserNameAndDeviceNamePrivacyGuardPatterns_--_1_-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IpAddressPrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::IpAddressPrivacyGuardPattern>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
