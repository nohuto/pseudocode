/*
 * XREFs of IsValidNLSVersion @ 0x180110770
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  _DWORD *SortNode; // rax
  DWORD v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0) )
  {
    SortNode = GetSortNode((__int64)lpLocaleName, (__int128 *)lpVersionInformation, 0LL);
    if ( SortNode )
      return SortNode[54];
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  SetLastError_0(v6);
  return 0;
}
