/*
 * XREFs of ConvertThreadToFiber @ 0x180071CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiber(LPVOID lpParameter)
{
  return ConvertThreadToFiberEx(lpParameter, 0);
}
