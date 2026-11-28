/*
 * XREFs of CreateEnvironmentBlock @ 0x180178520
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
