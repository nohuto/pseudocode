/*
 * XREFs of GetQueueStatus @ 0x1801A3360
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
