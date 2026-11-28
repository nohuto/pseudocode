/*
 * XREFs of FaxSetPortW @ 0x180162F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetPortW(HANDLE FaxPortHandle, const FAX_PORT_INFOW *PortInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
