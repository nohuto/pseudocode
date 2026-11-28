/*
 * XREFs of FtpRenameFileA @ 0x18017AD90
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
