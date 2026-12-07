/*
 * XREFs of SmpKeyedStoreSetVaRanges
 * Callers:
 *     SmStoreSetProcessVaRanges
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmpKeyedStoreSetVaRanges(unsigned __int64 *BugCheckParameter2, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v4; // esi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(BugCheckParameter2, 0);
  v4 = SmpKeyedStoreEntryGet((ULONG_PTR)BugCheckParameter2, &v6, 0, 1) != 0 ? 0xFFFFFE96 : 0;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
  return v4 - 1073741275;
}
