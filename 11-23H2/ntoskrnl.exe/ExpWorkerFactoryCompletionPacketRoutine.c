/*
 * XREFs of ExpWorkerFactoryCompletionPacketRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     IoSetIoCompletionEx3
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpWorkerFactoryCompletionPacketRoutine(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, PVOID Context)
{
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v4; // rdx
  int v5; // esi
  bool v6; // zf
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // r10
  unsigned __int8 Lock; // cl
  unsigned __int8 v12; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v14; // r8
  int v15; // eax
  signed __int32 v16[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)&v17.OldIrql = 0LL;
  v17.LockQueue.Next = 0LL;
  v17.LockQueue.Lock = (unsigned __int64 *volatile)Context;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v10) = 4;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  v17.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v17, (volatile __int64 *)Context);
  }
  else
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)Context, (__int64)&v17);
    if ( v4 )
    {
      KxWaitForLockOwnerShip(&v17, v4);
    }
  }
  v5 = 0;
  if ( *((_BYTE *)Context + 34) )
  {
    v5 = 2;
    goto LABEL_8;
  }
  if ( *((_BYTE *)Context + 33) )
  {
    if ( !*((_DWORD *)Context + 7) )
    {
      goto LABEL_8;
    }
    v5 = 1;
  }
  else
  {
    v6 = (*((_DWORD *)Context + 6))-- == 1;
    if ( v6 )
    {
LABEL_8:
      *((_BYTE *)Context + 32) = 0;
      goto LABEL_9;
    }
    v5 = 1;
  }
LABEL_9:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v17, retaddr);
    goto LABEL_12;
  }
  _m_prefetchw(&v17);
  Next = (__int64)v17.LockQueue.Next;
  if ( !v17.LockQueue.Next )
  {
    if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                  (volatile signed __int64 *)v17.LockQueue.Lock,
                                  0LL,
                                  (signed __int64)&v17) == &v17 )
    {
      goto LABEL_12;
    }
    Next = KxWaitForLockChainValid(&v17);
  }
  v17.LockQueue.Next = 0LL;
  Lock = (unsigned __int8)v17.LockQueue.Lock;
  if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v17.LockQueue.Lock)) & 4) != 0 )
  {
    _InterlockedOr(v16, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_12:
  OldIrql = v17.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && v17.OldIrql <= 0xFu && v12 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (v17.OldIrql + 1));
      v6 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v6 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      IoSetIoCompletionEx3(
        *((_QWORD *)Context + 1),
        0LL,
        0LL,
        0,
        0LL,
        0,
        *((PIO_MINI_COMPLETION_PACKET_USER *)Context + 2),
        0,
        0);
    }
    else
    {
      IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)Context + 2));
      ExFreePoolWithTag(Context, 0);
    }
  }
}
