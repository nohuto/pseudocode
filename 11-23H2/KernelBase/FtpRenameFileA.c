/*
 * XREFs of FtpRenameFileA @ 0x1801A8830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FtpRenameFileA(HINTERNET hConnect, LPCSTR lpszExisting, LPCSTR lpszNew)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
