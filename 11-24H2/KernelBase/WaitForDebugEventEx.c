/*
 * XREFs of WaitForDebugEventEx @ 0x180114C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEventEx(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return WaitForDebugEventWorker(lpDebugEvent, dwMilliseconds, 1);
}
