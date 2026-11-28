/*
 * XREFs of GetNumberFormatEx @ 0x18007E8D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetNumberFormatWorker @ 0x18007E954 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  HANDLE NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode((__int16 *)lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker((int)NamedLocaleHashNode, dwFlags, (int)lpValue, v7, lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
