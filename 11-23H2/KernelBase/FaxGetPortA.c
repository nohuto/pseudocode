/*
 * XREFs of FaxGetPortA @ 0x18018FAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetPortA(HANDLE FaxPortHandle, PFAX_PORT_INFOA *PortInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
