/*
 * XREFs of ExpressPcWaitForIniternalInit
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 * Callees:
 *     <none>
 */

NTSTATUS ExpressPcWaitForIniternalInit()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(0, 0, &Interval);
}
