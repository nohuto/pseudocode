/*
 * XREFs of WaitForMultipleObjects @ 0x18001AA10
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x18001AA30 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
