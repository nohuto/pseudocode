/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800BB670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 168), a2);
}
