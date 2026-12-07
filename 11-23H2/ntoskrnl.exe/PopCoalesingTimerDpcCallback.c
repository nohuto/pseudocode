/*
 * XREFs of PopCoalesingTimerDpcCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

__int64 PopCoalesingTimerDpcCallback()
{
  PopGetPolicyWorker(32);
  return PopCheckForWork();
}
