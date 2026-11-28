/*
 * XREFs of IsValidNLSVersion @ 0x18014AB50
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  _DWORD *v5; // rax
  ULONG v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode(lpLocaleName, 0) )
  {
    v5 = sub_1800353B0((__int16 *)lpLocaleName, (__int64)lpVersionInformation, 0LL);
    if ( v5 )
      return v5[54];
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  RtlSetLastWin32Error(v6);
  return 0;
}
