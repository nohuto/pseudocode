/*
 * XREFs of ??_EIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B6AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B69F0 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::`vector deleting destructor'(
        _TP_TIMER **this,
        char a2)
{
  Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::~IpAddressPrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
