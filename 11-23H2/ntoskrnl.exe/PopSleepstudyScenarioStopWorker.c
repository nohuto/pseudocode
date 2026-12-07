/*
 * XREFs of PopSleepstudyScenarioStopWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceSleepStudyStart
 *     PopDiagTraceSleepStudyStop
 *     PopReleaseRwLock
 */

void PopSleepstudyScenarioStopWorker()
{
  _DWORD *v0; // rbx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  byte_140C3BC78 = 0;
  v0 = (_DWORD *)((char *)&unk_140C3BD30 + 104 * (unsigned int)dword_140C3BD28);
  PopDiagTraceSleepStudyStop(qword_140C3BC70);
  qword_140C3BC70 = -1LL;
  if ( (unsigned int)(*v0 - 1) <= 1 )
  {
    PopDiagTraceSleepStudyStart();
  }
  PopReleaseRwLock(&PopSleepstudySessionLock);
}
