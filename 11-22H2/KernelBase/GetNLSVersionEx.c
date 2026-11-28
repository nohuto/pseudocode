/*
 * XREFs of GetNLSVersionEx @ 0x1800802B0
 * Callers:
 *     sub_1800331B0 @ 0x1800331B0 (sub_1800331B0.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180080310 @ 0x180080310 (sub_180080310.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  HANDLE NamedLocaleHashNode; // rax

  if ( function == 32769 )
    NamedLocaleHashNode = sub_180039910(*(__int64 *)&function, (__int64)lpLocaleName, (__int64)lpVersionInformation)[2];
  else
    NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return sub_180080310(function, NamedLocaleHashNode, lpVersionInformation);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
