/*
 * XREFs of PsQueryTotalCycleTimeProcess
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeFlushProcessWriteBuffers
 *     KeLeaveCriticalRegionThread
 *     KeUpdateTotalCyclesCurrentThread
 */

ULONG64 PsQueryTotalCycleTimeProcess(PEPROCESS Process, PULONG64 CycleTimeStamp)
{
  struct _KTHREAD *CurrentThread; // rbp
  signed __int64 *p_Blink; // rbx
  ULONG64 CycleTime; // rsi
  unsigned __int64 *v7; // rdi
  unsigned __int64 *v8; // rcx
  __int64 v9; // rax

  CurrentThread = KeGetCurrentThread();
  KeFlushProcessWriteBuffers(1);
  KeUpdateTotalCyclesCurrentThread((__int64)CurrentThread, CycleTimeStamp);
  --CurrentThread->KernelApcDisable;
  p_Blink = (signed __int64 *)&Process[1].CpuPartitionList.Blink;
  ExAcquirePushLockSharedEx((PULONG_PTR)&Process[1].CpuPartitionList.Blink, 0);
  CycleTime = Process->CycleTime;
  v7 = &Process[1].ActiveProcessors.StaticBitmap[6];
  v8 = (unsigned __int64 *)*v7;
  while ( v8 != v7 )
  {
    v9 = *(v8 - 158);
    v8 = (unsigned __int64 *)*v8;
    CycleTime += v9;
  }
  if ( _InterlockedCompareExchange64(p_Blink, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(p_Blink);
  }
  KeAbPostRelease((ULONG_PTR)p_Blink);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return CycleTime;
}
