/*
 * XREFs of CreateEnvironmentBlock @ 0x1801A5DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateEnvironmentBlock(LPVOID *lpEnvironment, HANDLE hToken, BOOL bInherit)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
