/*
 * XREFs of K32GetWsChanges @ 0x180150C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180150BEC @ 0x180150BEC (sub_180150BEC.c)
 */

BOOL __stdcall K32GetWsChanges(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION lpWatchInfo, DWORD cb)
{
  return sub_180150BEC(hProcess, ProcessWorkingSetWatch, lpWatchInfo, cb, 0LL);
}
