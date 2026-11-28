/*
 * XREFs of ReleaseMutex_0 @ 0x1800A9472
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F3308 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F3380 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
