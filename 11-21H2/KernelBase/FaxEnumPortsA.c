/*
 * XREFs of FaxEnumPortsA @ 0x180161CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumPortsA(HANDLE FaxHandle, PFAX_PORT_INFOA *PortInfo, LPDWORD PortsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
