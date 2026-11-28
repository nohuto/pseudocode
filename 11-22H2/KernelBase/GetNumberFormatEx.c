/*
 * XREFs of GetNumberFormatEx @ 0x1800FC340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetNumberFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  __int64 NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return sub_18000401C(NamedLocaleHashNode, dwFlags, (int)lpValue, (int *)lpFormat, (char *)lpNumberStr, cchNumber);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
