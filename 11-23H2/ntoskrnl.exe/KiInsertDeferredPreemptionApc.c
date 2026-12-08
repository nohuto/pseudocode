/*
 * XREFs of KiInsertDeferredPreemptionApc
 * Callers:
 *     KiBeginThreadAccountingPeriod
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiSwapThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

char __fastcall KiInsertDeferredPreemptionApc(__int64 a1, struct _KTHREAD *a2, char a3)
{
  $7DC96F09CCFFBC1B7CD0AE97BFAD4A90 *v5; // rdi
  unsigned __int64 ThreadLock; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a2->116 + 1, 0xBu);
  }
  else if ( (*((_DWORD *)&a2->0 + 1) & 0x400) != 0 )
  {
    return ThreadLock;
  }
  _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xAu);
  v8 = 0;
  v5 = &a2->648;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v8);
      ThreadLock = a2->ThreadLock;
    }
    while ( ThreadLock );
  }
  if ( (a2->MiscFlags & 0x4000) != 0 && !v5->SchedulerApc.Inserted )
  {
    v5->SchedulerApc.Inserted = 1;
    KiInsertQueueApc((__int64)v5);
    LOBYTE(ThreadLock) = KiSignalThreadForApc((struct _KPRCB *)a1, (__int64)v5, 2);
  }
  a2->ThreadLock = 0LL;
  return ThreadLock;
}
