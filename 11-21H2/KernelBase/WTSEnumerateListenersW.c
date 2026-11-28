/*
 * XREFs of WTSEnumerateListenersW @ 0x18017F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateListenersW(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        PWTSLISTENERNAMEW pListeners,
        DWORD *pCount)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
