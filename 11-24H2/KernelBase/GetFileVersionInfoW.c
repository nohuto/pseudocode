/*
 * XREFs of GetFileVersionInfoW @ 0x1800E01E0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x1800E0210 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
