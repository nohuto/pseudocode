/*
 * XREFs of CcReapPrivateVolumeCachemapWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcDereferencePartition
 *     CcReapPrivateVolumeCachemap
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcReapPrivateVolumeCachemapWorkerThread(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 **v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 v8; // rdx
  const void **v9; // r15
  __int64 *v10; // rcx
  unsigned __int64 OldIrql; // rbp
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r9
  _DWORD *v22; // r8
  int v23; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1[7];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (__int64 **)(v1 + 80);
  while ( 1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    v7 = *v3;
    if ( *v3 == (__int64 *)v3 )
    {
      break;
    }
    v8 = *v7;
    v9 = (const void **)(v7 - 72);
    v10 = (__int64 *)v7[1];
    if ( *(__int64 **)(*v7 + 8) != v7 || (__int64 *)*v10 != v7 )
    {
      goto LABEL_16;
    }
    *v10 = v8;
    *(_QWORD *)(v8 + 8) = v10;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v5, v6);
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
        v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v19 = (v18 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    CcReapPrivateVolumeCachemap(v9);
  }
  v12 = *(_QWORD **)(v1 + 104);
  if ( *v12 != v1 + 96 )
  {
LABEL_16:
    __fastfail(3u);
  }
  a1[1] = v12;
  *a1 = v1 + 96;
  *v12 = a1;
  *(_QWORD *)(v1 + 104) = a1;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
  v13 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v20 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
    {
      v21 = KeGetCurrentPrcb();
      v22 = v21->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v19 = (v23 & v22[5]) == 0;
      v22[5] &= v23;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v21);
      }
    }
  }
  __writecr8(v13);
  return CcDereferencePartition(v1);
}
