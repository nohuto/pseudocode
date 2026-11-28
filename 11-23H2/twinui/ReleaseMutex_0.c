/*
 * XREFs of ReleaseMutex_0 @ 0x18009AE32
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F5A58 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F5AD0 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
