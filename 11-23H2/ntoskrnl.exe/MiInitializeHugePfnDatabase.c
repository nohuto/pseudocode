/*
 * XREFs of MiInitializeHugePfnDatabase
 * Callers:
 *     MiCreateHugeIoRanges
 *     MiHotAddHugeRange
 *     MiInsertPartitionPages
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 */

__int64 MiInitializeHugePfnDatabase()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v7; // edx
  bool v8; // zf
  struct _KPRCB *v9; // rcx
  unsigned __int64 *Pool; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 *v14; // rbx
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r9
  _DWORD *v17; // r8
  int v18; // eax
  __int64 result; // rax
  unsigned __int64 *v20; // rdi
  PVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // rdi
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r9
  _DWORD *v28; // r8
  int v29; // eax
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C67EC0, &LockHandle);
  if ( qword_140C67EB0 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_35;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_35;
    }
    if ( CurrentIrql > 0xFu )
    {
      goto LABEL_35;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_35;
    }
    if ( CurrentIrql < 2u )
    {
      goto LABEL_35;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v7 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v8 = (v7 & SchedulerAssist[5]) == 0;
    SchedulerAssist[5] &= v7;
    if ( !v8 )
    {
      goto LABEL_35;
    }
    v9 = CurrentPrcb;
LABEL_34:
    KiRemoveSystemWorkPriorityKick(v9);
LABEL_35:
    result = 1LL;
LABEL_36:
    __writecr8(OldIrql);
    return result;
  }
  Pool = (unsigned __int64 *)MiAllocatePool(64LL, 0x100000uLL, 0x7048694Du);
  v14 = Pool;
  if ( !Pool )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v15 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && LockHandle.OldIrql <= 0xFu && v15 >= 2u )
      {
        v16 = KeGetCurrentPrcb();
        v17 = v16->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v8 = (v18 & v17[5]) == 0;
        v17[5] &= v18;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick(v16);
        }
      }
    }
    result = 0LL;
    goto LABEL_36;
  }
  v20 = Pool + 0x10000;
  v21 = MiAllocatePool(64LL, 0x2000000uLL, 0x7048694Du);
  if ( v21 )
  {
    qword_140C67EB8 = (__int64)v14;
    stru_140C67EA0.SizeOfBitMap = 0x400000LL;
    stru_140C67EA0.Buffer = v20;
    qword_140C67EB0 = (__int64)v21;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v22, v23, v24);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_35;
    }
    v30 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_35;
    }
    if ( v30 > 0xFu )
    {
      goto LABEL_35;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_35;
    }
    if ( v30 < 2u )
    {
      goto LABEL_35;
    }
    v31 = KeGetCurrentPrcb();
    v32 = v31->SchedulerAssist;
    v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v8 = (v33 & v32[5]) == 0;
    v32[5] &= v33;
    if ( !v8 )
    {
      goto LABEL_35;
    }
    v9 = v31;
    goto LABEL_34;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v22, v23, v24);
  v25 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v26 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && LockHandle.OldIrql <= 0xFu && v26 >= 2u )
    {
      v27 = KeGetCurrentPrcb();
      v28 = v27->SchedulerAssist;
      v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v8 = (v29 & v28[5]) == 0;
      v28[5] &= v29;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick(v27);
      }
    }
  }
  __writecr8(v25);
  ExFreePoolWithTag(v14, 0);
  return 0LL;
}
