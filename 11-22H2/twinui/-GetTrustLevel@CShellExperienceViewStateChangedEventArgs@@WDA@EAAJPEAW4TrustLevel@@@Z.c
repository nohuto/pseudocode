/*
 * XREFs of ?GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 48), a2);
}
