/*
 * XREFs of ?GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800E5B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 32), a2);
}
