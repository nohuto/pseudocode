/*
 * XREFs of GetNLSVersionEx @ 0x1800801A0
 * Callers:
 *     IsIcuSortingDefaultEnabled @ 0x1800331B0 (IsIcuSortingDefaultEnabled.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetNLSVersionHelper @ 0x180080200 (GetNLSVersionHelper.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  HANDLE NamedLocaleHashNode; // rax

  if ( function == 32769 )
    NamedLocaleHashNode = GetCurrentNlsCache(
                            *(__int64 *)&function,
                            (__int64)lpLocaleName,
                            (__int64)lpVersionInformation)[2];
  else
    NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
