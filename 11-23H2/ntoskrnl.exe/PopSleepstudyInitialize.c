/*
 * XREFs of PopSleepstudyInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KiInitializeTimer2
 *     PopSleepstudySendSessionChangeWnf
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PopSleepstudyInitialize(int a1)
{
  char *v1; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  v1 = (char *)&unk_140C3BD30 + 104 * (unsigned int)dword_140C3BD28;
  if ( a1 )
  {
    return PopSleepstudySendSessionChangeWnf(*((_QWORD *)v1 + 1), *(_DWORD *)v1, *((_DWORD *)v1 + 8));
  }
  qword_140C3BC58 = 0LL;
  PopSleepstudySessionLock = 0LL;
  qword_140C3BC68 = (__int64)&PopSleepstudySessionContext;
  PopSleepstudySessionContext = (__int64)&PopSleepstudySessionContext;
  *(_DWORD *)v1 = 0;
  v1[35] = 0;
  *((_DWORD *)v1 + 8) &= 0xFF000000;
  *((_QWORD *)v1 + 2) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  stru_140C3BD08.Parameter = 0LL;
  stru_140C3BD08.List.Flink = 0LL;
  word_140C3BC82 = 0;
  stru_140C3BD08.WorkerRoutine = (void (__fastcall *)(void *))PopSleepstudyScenarioStopWorker;
  return KiInitializeTimer2((unsigned __int64)&unk_140C3BC80, (__int64)PopSleepstudyScenarioStopTimerCallback, 0LL, 8);
}
