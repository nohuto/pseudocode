/*
 * XREFs of K32GetWsChangesEx @ 0x180150C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180150BEC @ 0x180150BEC (sub_180150BEC.c)
 */

BOOL __stdcall K32GetWsChangesEx(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION_EX lpWatchInfoEx, PDWORD cb)
{
  return sub_180150BEC(hProcess, ProcessWorkingSetWatchEx, lpWatchInfoEx, *cb, cb);
}
