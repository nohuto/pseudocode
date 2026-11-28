/*
 * XREFs of GetServiceKeyNameA @ 0x180152830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetServiceKeyNameA(SC_HANDLE hSCManager, LPCSTR lpDisplayName, LPSTR lpServiceName, LPDWORD lpcchBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
