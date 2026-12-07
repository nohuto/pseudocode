/*
 * XREFs of MiMakePartitionActive
 * Callers:
 *     MiEnablePartitionMappedWrites
 *     MiInsertPageFileInList
 *     MmCreateProcessAddressSpace
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiChargeCommit
 *     MiReturnCommit
 *     MiSetSlabAllocatorPolicy
 *     SmCreatePartition
 */

__int64 __fastcall MiMakePartitionActive(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v11; // edx
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r9
  _DWORD *v19; // r8
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rdi
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r11
  int v26; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int)SmCreatePartition(v2) >= 0 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C67440, &LockHandle);
    if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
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
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      return 1LL;
    }
    if ( (unsigned int)MiChargeCommit(a1, 0xA0uLL, 0LL, v5) )
    {
      *(_DWORD *)(a1 + 4) &= ~0x10u;
      *(_QWORD *)(a1 + 16432) = 160LL;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
      v23 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v24 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && LockHandle.OldIrql <= 0xFu && v24 >= 2u )
        {
          v25 = KeGetCurrentPrcb();
          v22 = (__int64)v25->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v12 = (v26 & *(_DWORD *)(v22 + 20)) == 0;
          v21 = (unsigned int)v26 & *(_DWORD *)(v22 + 20);
          *(_DWORD *)(v22 + 20) = v21;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(v25);
          }
        }
      }
      __writecr8(v23);
      MiReturnCommit(a1, 0xA0uLL, v21, v22);
      if ( (_UNKNOWN *)a1 != &MiSystemPartition )
      {
        MiSetSlabAllocatorPolicy(a1);
      }
      return 1LL;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
    v16 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && LockHandle.OldIrql <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v12 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v18);
        }
      }
    }
    __writecr8(v16);
  }
  return 0LL;
}
