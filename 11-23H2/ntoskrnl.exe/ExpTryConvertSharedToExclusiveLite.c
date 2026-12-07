/*
 * XREFs of ExpTryConvertSharedToExclusiveLite
 * Callers:
 *     ExTryConvertSharedToExclusiveLite
 * Callees:
 *     ExpFindCurrentThread
 *     ExpTryUpgradeResource
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char ExpTryConvertSharedToExclusiveLite()
{
  __int64 CurrentThread; // rbx
  __int64 v1; // rdx
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ecx
  OWNER_ENTRY *v6; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = (__int64)KeGetCurrentThread();
  KeAcquireInStackQueuedSpinLock(&CmpRegistryLock.SpinLock, &LockHandle);
  v2 = ExpTryUpgradeResource((__int64)&CmpRegistryLock);
  if ( v2 )
  {
    v5 = (CurrentThread & 3) != 0 ? 0 : *(unsigned __int8 *)(CurrentThread + 1120);
    v6 = (OWNER_ENTRY *)ExpFindCurrentThread((__int64)&CmpRegistryLock, CurrentThread, &LockHandle, 0, 0, v5);
    if ( v6 != &CmpRegistryLock.OwnerEntry )
    {
      CmpRegistryLock.OwnerEntry = *v6;
      CmpRegistryLock.OwnerEntry.TableSize = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)CmpRegistryLock.OwnerEntry, 8)) & 7 | 8;
      *v6 = 0LL;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v1, v3, v4);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v2;
}
