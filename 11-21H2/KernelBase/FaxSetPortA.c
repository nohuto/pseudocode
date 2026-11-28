/*
 * XREFs of FaxSetPortA @ 0x180162EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetPortA(HANDLE FaxPortHandle, const FAX_PORT_INFOA *PortInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
