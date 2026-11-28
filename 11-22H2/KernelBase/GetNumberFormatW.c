/*
 * XREFs of GetNumberFormatW @ 0x180003F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

int __stdcall GetNumberFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  __int64 v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v9 = NlsValidateLocale(&v11, 0LL);
  if ( v9 && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return sub_18000401C(v9, dwFlags, (_DWORD)lpValue, v7, (__int64)lpNumberStr, cchNumber);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
