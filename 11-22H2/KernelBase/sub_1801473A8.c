/*
 * XREFs of sub_1801473A8 @ 0x1801473A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1801473A8(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDuration,
        ULONGLONG ullDuration,
        LPCWSTR lpFormat,
        LPWSTR lpDurationStr,
        int cchDuration)
{
  double v7; // st7

  *(_DWORD *)(5LL * (_QWORD)lpLocaleName - 66) = (int)v7;
  return GetDurationFormatEx(lpLocaleName, dwFlags, lpDuration, ullDuration, lpFormat, lpDurationStr, cchDuration);
}
