/*
 * XREFs of WTSEnumerateProcessesW @ 0x18017F780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateProcessesW(
        HANDLE hServer,
        DWORD Reserved,
        DWORD Version,
        PWTS_PROCESS_INFOW *ppProcessInfo,
        DWORD *pCount)
{
  if ( ppProcessInfo )
    *ppProcessInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
