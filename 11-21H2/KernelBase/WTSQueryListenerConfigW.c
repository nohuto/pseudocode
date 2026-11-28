/*
 * XREFs of WTSQueryListenerConfigW @ 0x18017FA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQueryListenerConfigW(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPWSTR pListenerName,
        PWTSLISTENERCONFIGW pBuffer)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
