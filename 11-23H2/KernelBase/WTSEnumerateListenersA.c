/*
 * XREFs of WTSEnumerateListenersA @ 0x1801AD170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateListenersA(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        PWTSLISTENERNAMEA pListeners,
        DWORD *pCount)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
