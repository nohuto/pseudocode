/*
 * XREFs of ReleaseMutex_0
 * Callers:
 *     _TestExclusiveModeMutex
 *     IsDirectXAppRunningFullScreen
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
