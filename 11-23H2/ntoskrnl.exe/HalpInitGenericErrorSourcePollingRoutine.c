/*
 * XREFs of HalpInitGenericErrorSourcePollingRoutine
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeMutex
 *     KeInitializeTimerEx
 *     KiSetTimerEx
 */

__int64 HalpInitGenericErrorSourcePollingRoutine()
{
  __int64 v0; // rbx

  qword_140C61BE8 = 0LL;
  dword_140C61CD4 = 0;
  dword_140C61CD0 = 0;
  HalpGenericPolledContext = 500;
  KeInitializeMutex(&stru_140C61C98, 0);
  v0 = -10000LL * (unsigned int)HalpGenericPolledContext;
  KeInitializeDpc(&stru_140C61BF0, (PKDEFERRED_ROUTINE)HalpGenericPolledDpcRoutine, &HalpGenericPolledContext);
  qword_140C61C30 = 0LL;
  qword_140C61C40 = (__int64)HalpGenericPolledWorkerRoutine;
  qword_140C61C48 = (__int64)&HalpGenericPolledContext;
  KeInitializeTimerEx(&stru_140C61C50, NotificationTimer);
  return KiSetTimerEx((__int64)&stru_140C61C50, v0, HalpGenericPolledContext, 0, (__int64)&stru_140C61BF0);
}
