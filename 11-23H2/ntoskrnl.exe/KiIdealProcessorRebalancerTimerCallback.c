/*
 * XREFs of KiIdealProcessorRebalancerTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void KiIdealProcessorRebalancerTimerCallback()
{
  char v0; // bl

  v0 = 0;
  KxAcquireSpinLock(&qword_140C41928);
  byte_140C41931 |= 1u;
  if ( !byte_140C41930 )
  {
    byte_140C41930 = 1;
    v0 = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C41928);
  if ( v0 )
  {
    ExQueueWorkItem(&stru_140C41908, (WORK_QUEUE_TYPE)48);
  }
}
