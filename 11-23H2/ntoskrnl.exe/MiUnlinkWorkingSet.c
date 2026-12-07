/*
 * XREFs of MiUnlinkWorkingSet
 * Callers:
 *     MiDeletePartitionResources
 *     MiUnlinkSessionWorkingSet
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeWaitForGate
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiUnlinkWorkingSet(__int64 a1, _KLOCK_QUEUE_HANDLE *a2, __int64 a3, __int64 a4)
{
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rbx
  char v6; // al
  _KSPIN_LOCK_QUEUE *volatile v7; // rax
  _KSPIN_LOCK_QUEUE *v8; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  struct _KPRCB *v17; // r9
  _DWORD *v18; // r8
  _DWORD v19[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF

  v19[0] = 393479;
  v19[1] = 0;
  v20[1] = v20;
  v20[0] = v20;
  p_LockHandle = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    p_LockHandle = &LockHandle;
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  }
  while ( 1 )
  {
    v6 = *(_BYTE *)(a1 + 185);
    if ( (v6 & 6) == 0 && (v6 & 0xF0) == 0 )
    {
      break;
    }
    *(_QWORD *)(a1 + 104) = v19;
    KxReleaseQueuedSpinLock((signed __int64)p_LockHandle, (__int64)a2, a3, a4);
    OldIrql = p_LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    KeWaitForGate((__int64)v19, 18, 0);
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, p_LockHandle);
  }
  v7 = (_KSPIN_LOCK_QUEUE *volatile)(a1 + 24);
  v8 = *(_KSPIN_LOCK_QUEUE **)(a1 + 24);
  if ( v8 )
  {
    a2 = *(_KLOCK_QUEUE_HANDLE **)(a1 + 32);
    if ( (_KSPIN_LOCK_QUEUE *volatile)v8->Lock != v7 || a2->LockQueue.Next != v7 )
    {
      __fastfail(3u);
    }
    a2->LockQueue.Next = v8;
    v8->Lock = (unsigned __int64 *volatile)a2;
    v7->Next = 0LL;
  }
  *(_QWORD *)(a1 + 104) = MmBadPointer;
  result = (__int64)&LockHandle;
  if ( p_LockHandle == &LockHandle )
  {
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)p_LockHandle, (__int64)a2, a3, a4);
    v10 = p_LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && (unsigned __int8)v10 <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        v17 = KeGetCurrentPrcb();
        result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
        v18 = v17->SchedulerAssist;
        v16 = ((unsigned int)result & v18[5]) == 0;
        v18[5] &= result;
        if ( v16 )
        {
          result = KiRemoveSystemWorkPriorityKick(v17);
        }
      }
    }
    __writecr8(v10);
  }
  return result;
}
