/*
 * XREFs of ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E690C
 * Callers:
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801E6D10 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B4BC (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A79D4 (-PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x1801E68B0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E6980 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::OobeCompletedCallback(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v4 = 0;
  if ( !Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(this, &v5, &v4) )
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(this, 1LL);
  Microsoft::Diagnostics::LifetimeManager::CaptureRegionPolicies((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v2 = Microsoft::Diagnostics::LifetimeManager::PersistDmaApplicabilityToRegistry((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x74,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\initialconsentmanager.cpp",
      (const char *)(unsigned int)v2);
}
