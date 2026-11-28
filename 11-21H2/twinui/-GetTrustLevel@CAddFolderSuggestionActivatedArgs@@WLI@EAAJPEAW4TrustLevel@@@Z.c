/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D86B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 184), a2);
}
