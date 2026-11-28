/*
 * XREFs of IppCleanupTimerManager @ 0x1C018F800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupTimerManager()
{
  KeCancelTimer(&IppTimer);
  KeFlushQueuedDpcs();
  if ( IppPerProcessorCounts )
  {
    ExFreePoolWithTag(IppPerProcessorCounts, 0x74747049u);
    IppPerProcessorCounts = 0LL;
  }
}
