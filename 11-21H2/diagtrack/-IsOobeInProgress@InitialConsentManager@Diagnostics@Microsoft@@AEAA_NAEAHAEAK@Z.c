/*
 * XREFs of ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x1801DB3C0
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB5CC (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801DB7C0 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
        Microsoft::Diagnostics::InitialConsentManager *this,
        int *a2,
        unsigned int *a3)
{
  DWORD LastError; // eax

  *a2 = 0;
  if ( (unsigned int)OOBEComplete(a2) )
  {
    if ( *a2 )
      return 0;
  }
  else
  {
    LastError = GetLastError();
    *a3 = LastError;
    if ( LastError == 50 )
      return 0;
  }
  return 1;
}
