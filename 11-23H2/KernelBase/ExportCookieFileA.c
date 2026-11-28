/*
 * XREFs of ExportCookieFileA @ 0x1801A8230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExportCookieFileA(LPCSTR szFilename, BOOL fAppend)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
