/*
 * XREFs of WaitForMultipleObjects @ 0x18005DBA0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x18005DBC0 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
