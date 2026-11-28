/*
 * XREFs of EvtNext @ 0x180179A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtNext(
        EVT_HANDLE ResultSet,
        DWORD EventsSize,
        PEVT_HANDLE Events,
        DWORD Timeout,
        DWORD Flags,
        PDWORD Returned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
