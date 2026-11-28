/*
 * XREFs of WTSEnumerateProcessesExA @ 0x18017F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateProcessesExA(
        HANDLE hServer,
        DWORD *pLevel,
        DWORD SessionId,
        LPSTR *ppProcessInfo,
        DWORD *pCount)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
