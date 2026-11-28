/*
 * XREFs of MsgWaitForMultipleObjectsEx @ 0x180176950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall MsgWaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *pHandles,
        DWORD dwMilliseconds,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
