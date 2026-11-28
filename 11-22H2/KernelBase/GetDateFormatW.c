/*
 * XREFs of GetDateFormatW @ 0x180081A80
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_180081AE4 @ 0x180081AE4 (sub_180081AE4.c)
 */

int __stdcall GetDateFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate)
{
  int v7; // ebx
  int v8; // edi
  unsigned int v9; // eax
  LCID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v8 = (int)lpDate;
  v9 = (unsigned int)NlsValidateLocale(&v11, 0);
  return sub_180081AE4(v9, dwFlags, v8, v7, (__int64)lpDateStr, cchDate, 0);
}
