/*
 * XREFs of GetProcessHeap @ 0x1800B8C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
