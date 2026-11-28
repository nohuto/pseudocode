/*
 * XREFs of WaitForSingleObject_0 @ 0x18009AE1A
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F5A58 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F5AD0 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
