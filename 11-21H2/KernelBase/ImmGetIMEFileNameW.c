/*
 * XREFs of ImmGetIMEFileNameW @ 0x180166770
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
