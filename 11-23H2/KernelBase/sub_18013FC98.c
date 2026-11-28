/*
 * XREFs of sub_18013FC98 @ 0x18013FC98
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18013FC98(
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
