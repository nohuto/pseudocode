/*
 * XREFs of WaitForDebugEvent @ 0x1800FEC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEvent(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return sub_180179A50(lpDebugEvent);
}
