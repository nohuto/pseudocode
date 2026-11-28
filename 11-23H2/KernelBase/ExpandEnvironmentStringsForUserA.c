/*
 * XREFs of ExpandEnvironmentStringsForUserA @ 0x1801A5F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExpandEnvironmentStringsForUserA(HANDLE hToken, LPCSTR lpSrc, LPSTR lpDest, DWORD dwSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
