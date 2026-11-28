/*
 * XREFs of GetTimeFormatW @ 0x1800835B0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

int __stdcall GetTimeFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  LCID *v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale(&v11, 0);
  return sub_1800835FC((LPCWSTR)v9, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
}
