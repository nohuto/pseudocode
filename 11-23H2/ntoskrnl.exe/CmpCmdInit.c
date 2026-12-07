/*
 * XREFs of CmpCmdInit
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     CmpInitializeLazyWriters
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KiSetTimerEx
 *     PoRegisterCoalescingCallback
 */

__int64 __fastcall CmpCmdInit(char a1)
{
  int v2; // eax
  PVOID Pool2; // rax
  unsigned __int64 v4; // rsi
  void *v10; // r8
  __int64 result; // rax

  CmpInitializeLazyWriters();
  CmpForceFlushWorkItem.Parameter = 0LL;
  CmpForceFlushWorkItem.List.Flink = 0LL;
  CmpForceFlushWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpForceFlushWorker;
  KeInitializeDpc(&CmpEnableLazyFlushDpc, (PKDEFERRED_ROUTINE)CmpEnableLazyFlushDpcRoutine, &CmpHoldLazyFlush);
  KeInitializeTimerEx(&CmpEnableLazyFlushTimer, NotificationTimer);
  v2 = CmpEnableLazyFlushBootDelayInterval;
  if ( CmpEnableLazyFlushBootDelayInterval < 60 )
  {
    v2 = 60;
    CmpEnableLazyFlushBootDelayInterval = 60;
  }
  if ( v2 > 600 )
  {
    v2 = 600;
    CmpEnableLazyFlushBootDelayInterval = 600;
  }
  KiSetTimerEx((__int64)&CmpEnableLazyFlushTimer, -10000000LL * v2, 0, 0, (__int64)&CmpEnableLazyFlushDpc);
  _mm_lfence();
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'XcpD');
  v4 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    _RAX = 2147483656LL;
    __asm { cpuid }
    v10 = (void *)(v4 ^ ((unsigned __int64)(unsigned int)ExGenRandom(0) << SBYTE1(_RAX)));
  }
  else
  {
    v10 = 0LL;
  }
  KeInitializeDpc(&CmpFreezeThawDpc, (PKDEFERRED_ROUTINE)CmpFreezeThawDpcRoutine, v10);
  KeInitializeTimerEx(&CmpFreezeThawTimer, NotificationTimer);
  CmpFreezeThawWorkItem.Parameter = 0LL;
  CmpFreezeThawWorkItem.List.Flink = 0LL;
  CmpFreezeThawWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpFreezeThawWorker;
  BYTE1(NlsMbOemCodePageTag) = CmpMiniNTBoot;
  CmpWorkerDataInitialized = 1;
  CmpWasSetupBoot = a1;
  CmpEnableLazyFlushTimerInitialized = 1;
  result = PoRegisterCoalescingCallback(
             (unsigned __int64)CmpCoalescingCallback,
             1,
             (_EX_RUNDOWN_REF **)&CmpCoalescingRegistration,
             0LL);
  if ( (int)result >= 0 )
  {
    CmpCoalescingCallbackActive = 1;
  }
  return result;
}
