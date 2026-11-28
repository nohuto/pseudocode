/*
 * XREFs of SetEntriesInAclA @ 0x180153A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetEntriesInAclA(
        ULONG cCountOfExplicitEntries,
        PEXPLICIT_ACCESS_A pListOfExplicitEntries,
        PACL OldAcl,
        PACL *NewAcl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
