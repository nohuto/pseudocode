/*
 * XREFs of StartServiceA @ 0x180180EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall StartServiceA(SC_HANDLE hService, DWORD dwNumServiceArgs, LPCSTR *lpServiceArgVectors)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
