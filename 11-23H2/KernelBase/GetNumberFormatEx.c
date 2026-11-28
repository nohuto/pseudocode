/*
 * XREFs of GetNumberFormatEx @ 0x1800F4C70
 * Callers:
 *     <none>
 * Callees:
 *     GetNumberFormatWorker @ 0x18000401C (GetNumberFormatWorker.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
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
    return GetNumberFormatWorker(NamedLocaleHashNode, dwFlags, (int)lpValue, (int *)lpFormat, lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
