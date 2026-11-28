/*
 * XREFs of WTSEnableChildSessions @ 0x1801AD140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnableChildSessions(BOOL bEnable)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
