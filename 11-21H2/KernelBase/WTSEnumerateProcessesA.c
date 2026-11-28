/*
 * XREFs of WTSEnumerateProcessesA @ 0x18017F6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateProcessesA(
        HANDLE hServer,
        DWORD Reserved,
        DWORD Version,
        PWTS_PROCESS_INFOA *ppProcessInfo,
        DWORD *pCount)
{
  if ( ppProcessInfo )
    *ppProcessInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
