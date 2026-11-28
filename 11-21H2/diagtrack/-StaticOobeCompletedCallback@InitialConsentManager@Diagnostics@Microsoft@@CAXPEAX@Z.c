/*
 * XREFs of ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801DB7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x1801DB3C0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback(char *a1)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v2 = 0;
  if ( !Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
          (Microsoft::Diagnostics::InitialConsentManager *)a1,
          &v3,
          &v2) )
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(a1, 1);
}
