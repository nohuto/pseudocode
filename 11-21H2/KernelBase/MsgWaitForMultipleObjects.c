/*
 * XREFs of MsgWaitForMultipleObjects @ 0x180176920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall MsgWaitForMultipleObjects(
        DWORD nCount,
        const HANDLE *pHandles,
        BOOL fWaitAll,
        DWORD dwMilliseconds,
        DWORD dwWakeMask)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
