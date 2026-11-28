/*
 * XREFs of GetCurrencyFormatW @ 0x180136ED0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetCurrencyFormatWorker @ 0x1800C33B8 (GetCurrencyFormatWorker.c)
 */

int __stdcall GetCurrencyFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const CURRENCYFMTW *lpFormat,
        LPWSTR lpCurrencyStr,
        int cchCurrency)
{
  LCID *v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale(&v11, 0);
  if ( v9 && cchCurrency >= 0 && lpValue && (lpCurrencyStr || !cchCurrency) && lpValue != lpCurrencyStr )
    return GetCurrencyFormatWorker(v9, dwFlags, (__int64)lpValue, (__int128 *)lpFormat, lpCurrencyStr, cchCurrency);
  SetLastError_0(0x57u);
  return 0;
}
