/*
 * XREFs of CiSchedulerQueryCurrentTime
 * Callers:
 *     CiSchedulerProcessDeadlines
 *     CiSchedulerSleep
 * Callees:
 *     <none>
 */

ULONG64 CiSchedulerQueryCurrentTime()
{
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  QpcTimeStamp = 0LL;
  if ( CiSchedulerWaitStatus == 257 )
  {
    return KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
