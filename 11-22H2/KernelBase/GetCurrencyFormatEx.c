/*
 * XREFs of GetCurrencyFormatEx @ 0x180146B30
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 */

int __stdcall GetCurrencyFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const CURRENCYFMTW *lpFormat,
        LPWSTR lpCurrencyStr,
        int cchCurrency)
{
  int v7; // edi
  __int64 NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( NamedLocaleHashNode && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return sub_180146C50(NamedLocaleHashNode, dwFlags, (_DWORD)lpValue, v7, (__int64)lpCurrencyStr, cchCurrency);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
