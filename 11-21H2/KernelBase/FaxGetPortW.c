/*
 * XREFs of FaxGetPortW @ 0x180162460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxGetPortW(HANDLE FaxPortHandle, PFAX_PORT_INFOW *PortInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
