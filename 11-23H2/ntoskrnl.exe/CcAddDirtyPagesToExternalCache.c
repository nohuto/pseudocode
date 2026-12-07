/*
 * XREFs of CcAddDirtyPagesToExternalCache
 * Callers:
 *     <none>
 * Callees:
 *     CcChargeDirtyPagesInternal
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcAddDirtyPagesToExternalCache(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v2; // r15
  unsigned __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_BYTE **)(a1 + 56);
  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *((_QWORD *)PspSystemPartition + 1);
  if ( a2 )
  {
    do
    {
      v6 = v3;
      if ( v3 > 0xFFFFFFFF )
      {
        v6 = -1;
      }
      v3 -= v6;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
      if ( !*(_QWORD *)(a1 + 8) )
      {
        CcScheduleLazyWriteScan((_BYTE *)v5, v2, 0, 0);
      }
      *(_QWORD *)(a1 + 8) += v6;
      CcChargeDirtyPagesInternal(0LL, 0LL, 0LL, v6, (_BYTE *)v5, (__int64)v2);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
          v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v15 = (v14 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v14;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    while ( v3 );
  }
}
