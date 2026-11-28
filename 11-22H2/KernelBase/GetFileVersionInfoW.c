/*
 * XREFs of GetFileVersionInfoW @ 0x180081450
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
