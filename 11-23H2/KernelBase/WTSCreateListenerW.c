/*
 * XREFs of WTSCreateListenerW @ 0x1801AD0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSCreateListenerW(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPWSTR pListenerName,
        PWTSLISTENERCONFIGW pBuffer,
        DWORD flag)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
