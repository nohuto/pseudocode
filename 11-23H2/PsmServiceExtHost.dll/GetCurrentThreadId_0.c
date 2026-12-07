/*
 * XREFs of GetCurrentThreadId_0
 * Callers:
 *     GetCurrentDesktopName
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentThreadId_0()
{
  return GetCurrentThreadId();
}
