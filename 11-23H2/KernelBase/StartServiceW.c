/*
 * XREFs of StartServiceW @ 0x180180EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall StartServiceW(SC_HANDLE hService, DWORD dwNumServiceArgs, LPCWSTR *lpServiceArgVectors)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
