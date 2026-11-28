/*
 * XREFs of ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1802F7D30
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000D1A0 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 */

__int64 __fastcall CredentialResetExperienceManager::v_SetActive(CredentialResetExperienceManager *this)
{
  CredentialResetExperienceManager::s_ReportRunning(1u);
  return 0LL;
}
