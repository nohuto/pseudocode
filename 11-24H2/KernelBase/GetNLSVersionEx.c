/*
 * XREFs of GetNLSVersionEx @ 0x1800F9900
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetNLSVersionHelper @ 0x1800F9968 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  HANDLE NamedLocaleHashNode; // rax

  if ( function == 32769 )
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
  else
    NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
