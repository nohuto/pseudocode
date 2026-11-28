/*
 * XREFs of GetVolumePathNameW @ 0x1800812E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetVolumePathNameW(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName, DWORD cchBufferLength)
{
  return sub_18002720C(0, lpszFileName, lpszVolumePathName, cchBufferLength);
}
