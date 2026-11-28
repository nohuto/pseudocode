/*
 * XREFs of SetEntriesInAclW @ 0x180180CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetEntriesInAclW(
        ULONG cCountOfExplicitEntries,
        PEXPLICIT_ACCESS_W pListOfExplicitEntries,
        PACL OldAcl,
        PACL *NewAcl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
