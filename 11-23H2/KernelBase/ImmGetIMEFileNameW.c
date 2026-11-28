/*
 * XREFs of ImmGetIMEFileNameW @ 0x180193EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall ImmGetIMEFileNameW(HKL a1, LPWSTR lpszFileName, UINT uBufLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
