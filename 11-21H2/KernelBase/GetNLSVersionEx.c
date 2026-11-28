/*
 * XREFs of GetNLSVersionEx @ 0x18007C4B0
 * Callers:
 *     IsIcuSortingDefaultEnabled @ 0x18004A320 (IsIcuSortingDefaultEnabled.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetNLSVersionHelper @ 0x18007C510 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  HANDLE NamedLocaleHashNode; // rax

  if ( function == 32769 )
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
  else
    NamedLocaleHashNode = GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
