/*
 * XREFs of WaitForDebugEventEx @ 0x180179A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEventEx(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return sub_180179A50(lpDebugEvent);
}
