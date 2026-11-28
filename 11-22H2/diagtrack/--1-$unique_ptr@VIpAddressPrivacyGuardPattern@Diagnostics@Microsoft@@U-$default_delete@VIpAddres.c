/*
 * XREFs of ??1?$unique_ptr@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AF1CC
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF7B0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AFCD0 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetPrivacyGuardPatterns_::_1_::dtor$13 @ 0x180367572 (_Microsoft--Diagnostics--PiiScrubberManager--SetPrivacyGuardPatterns_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::SetUserNameAndDeviceNamePrivacyGuardPatterns_::_1_::dtor$3 @ 0x1803675BA (_Microsoft--Diagnostics--PiiScrubberManager--SetUserNameAndDeviceNamePrivacyGuardPatterns_--_1_-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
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
