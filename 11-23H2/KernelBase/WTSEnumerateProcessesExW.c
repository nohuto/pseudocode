/*
 * XREFs of WTSEnumerateProcessesExW @ 0x1801AD240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateProcessesExW(
        HANDLE hServer,
        DWORD *pLevel,
        DWORD SessionId,
        LPWSTR *ppProcessInfo,
        DWORD *pCount)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
