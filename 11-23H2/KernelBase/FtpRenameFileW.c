/*
 * XREFs of FtpRenameFileW @ 0x1801A8860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpRenameFileW(HINTERNET hConnect, LPCWSTR lpszExisting, LPCWSTR lpszNew)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
