/*
 * XREFs of AddAce_0 @ 0x180150C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AddAce_0(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD dwStartingAceIndex,
        LPVOID pAceList,
        DWORD nAceListLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
