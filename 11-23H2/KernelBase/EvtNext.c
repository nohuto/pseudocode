/*
 * XREFs of EvtNext @ 0x1801A7510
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
