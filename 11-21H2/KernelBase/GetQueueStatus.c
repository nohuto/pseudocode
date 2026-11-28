/*
 * XREFs of GetQueueStatus @ 0x180175AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetQueueStatus(UINT flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
