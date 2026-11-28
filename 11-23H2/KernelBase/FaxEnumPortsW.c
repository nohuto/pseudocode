/*
 * XREFs of FaxEnumPortsW @ 0x18018F440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnumPortsW(HANDLE FaxHandle, PFAX_PORT_INFOW *PortInfo, LPDWORD PortsReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
