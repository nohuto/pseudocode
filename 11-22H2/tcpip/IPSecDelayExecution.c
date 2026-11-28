/*
 * XREFs of IPSecDelayExecution @ 0x1C026D994
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C00CB5CC (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
