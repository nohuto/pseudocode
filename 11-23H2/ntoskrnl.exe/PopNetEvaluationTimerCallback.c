/*
 * XREFs of PopNetEvaluationTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopNetEvaluationTimerCallback()
{
  signed __int32 v0; // eax

  v0 = _InterlockedCompareExchange(&PopNetGracePeriodState, 2, 1);
  if ( v0 == 1 )
  {
    LOBYTE(v0) = PopQueueWorkItem((__int64)&unk_140C3A2E8, DelayedWorkQueue);
  }
  return v0;
}
