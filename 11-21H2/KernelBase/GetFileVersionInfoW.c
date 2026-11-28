/*
 * XREFs of GetFileVersionInfoW @ 0x180088890
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
