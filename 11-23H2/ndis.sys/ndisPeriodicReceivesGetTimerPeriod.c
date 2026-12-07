/*
 * XREFs of ndisPeriodicReceivesGetTimerPeriod
 * Callers:
 *     ndisReceiveWorkerThread
 * Callees:
 *     <none>
 */

__int64 ndisPeriodicReceivesGetTimerPeriod()
{
  __int64 result; // rax

  result = qword_1C00F5228;
  if ( !qword_1C00F5228 )
  {
    return -1LL;
  }
  return result;
}
