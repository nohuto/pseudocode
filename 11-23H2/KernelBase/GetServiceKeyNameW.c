/*
 * XREFs of GetServiceKeyNameW @ 0x18017FAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetServiceKeyNameW(
        SC_HANDLE hSCManager,
        LPCWSTR lpDisplayName,
        LPWSTR lpServiceName,
        LPDWORD lpcchBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
