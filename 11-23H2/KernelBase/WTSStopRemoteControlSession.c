/*
 * XREFs of WTSStopRemoteControlSession @ 0x1801AD8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSStopRemoteControlSession(ULONG LogonId)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
