/*
 * XREFs of CcDeductDirtyPagesFromExternalCache
 * Callers:
 *     CcUnregisterExternalCache
 * Callees:
 *     CcPostDeferredWrites
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcDeductDirtyPagesFromExternalCache(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  _QWORD *v4; // rbp
  __int64 v6; // rsi
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = a2;
  v4 = (_QWORD *)(v2 + 1104);
  v6 = *((_QWORD *)PspSystemPartition + 1);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v4 = (_QWORD *)(v6 + 1168);
  }
  if ( a2 )
  {
    do
    {
      v7 = v3;
      if ( v3 > 0xFFFFFFFF )
      {
        v7 = -1;
      }
      v3 -= v7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
      v11 = *(_QWORD *)(a1 + 8);
      if ( v11 < v7 )
      {
        v7 = *(_QWORD *)(a1 + 8);
      }
      *(_QWORD *)(a1 + 8) = v11 - v7;
      *(_QWORD *)(v6 + 1056) -= v7;
      if ( v2 )
      {
        *(_QWORD *)(v2 + 992) -= v7;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
          v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    while ( v3 );
  }
  if ( (_QWORD *)*v4 != v4 )
  {
    CcPostDeferredWrites(v6, v2);
  }
}
