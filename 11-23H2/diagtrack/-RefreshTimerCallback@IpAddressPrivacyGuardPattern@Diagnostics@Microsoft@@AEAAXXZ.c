/*
 * XREFs of ?RefreshTimerCallback@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802B5BF0
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@$1?RefreshTimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVIpAddressPrivacyGuardPattern@23@@Z @ 0x1802B54B4 (--$MethodToTpCallbackAdapterInternal@VIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@$1-Ref.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B583C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::RefreshTimerCallback(
        Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *this,
        __int64 a2,
        __int64 a3)
{
  int IpAddresses; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IpAddresses = Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses(this, a2, a3);
  if ( IpAddresses < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\IpAddressPrivacyGuardPattern.h",
      (const char *)(unsigned int)IpAddresses);
}
