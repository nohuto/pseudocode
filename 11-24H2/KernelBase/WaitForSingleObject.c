/*
 * XREFs of WaitForSingleObject @ 0x1800C1BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
}
