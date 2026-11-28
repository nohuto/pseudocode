/*
 * XREFs of IPSecDelayExecution @ 0x1C026E9E4
 * Callers:
 *     IPSecProcessBfeStopNotification @ 0x1C00CBEFC (IPSecProcessBfeStopNotification.c)
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecDelayExecution()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
