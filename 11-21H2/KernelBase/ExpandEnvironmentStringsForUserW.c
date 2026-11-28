/*
 * XREFs of ExpandEnvironmentStringsForUserW @ 0x180178670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExpandEnvironmentStringsForUserW(HANDLE hToken, LPCWSTR lpSrc, LPWSTR lpDest, DWORD dwSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
