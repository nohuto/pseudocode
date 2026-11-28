/*
 * XREFs of ReleaseMutex_0 @ 0x18009AF82
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F5E38 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F5EB0 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
