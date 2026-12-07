/*
 * XREFs of MiCheckZeroFreeRebalance
 * Callers:
 *     MiGetPage
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiGetNodeStandbyPageCount
 *     MiNodeLargeFreeZeroPages
 *     PsReferencePartitionSafe
 */

unsigned __int64 __fastcall MiCheckZeroFreeRebalance(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r12d
  _QWORD *v3; // r13
  _QWORD *v4; // rdi
  unsigned __int64 result; // rax
  int v6; // r15d
  __int64 i; // r14
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebx
  unsigned __int64 OldIrql; // rsi
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+10h]
  unsigned int v22; // [rsp+90h] [rbp+18h]

  v2 = MmNumberOfChannels;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v22 = a2 >> byte_140C65B4D;
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 25408LL * (a2 >> byte_140C65B4D));
  v21 = 0;
  if ( (unsigned int)MmNumberOfChannels > 1 )
  {
    v21 = (unsigned __int16)(unsigned __int8)MiChannelMaximumPowerOf2Mask & (unsigned __int16)(a2 >> byte_140C65B4E);
  }
  v4 = v3 + 2844;
  result = 0LL;
  v6 = 0;
  for ( i = 0LL; i <= 1; ++i )
  {
    v8 = result;
    if ( v2 > 1 )
    {
      v9 = &v3[2 * v21 + 2867 + i];
    }
    else
    {
      v9 = v4;
    }
    v10 = MiNodeLargeFreeZeroPages(v3, v21, v6++);
    result = v8 + *v9 + v10;
    ++v4;
  }
  if ( result < 0x200 )
  {
    result = MiGetNodeStandbyPageCount(a1, v22, v21);
    if ( result >= 0x1000 && !*(_QWORD *)(a1 + 16464) )
    {
      result = *(unsigned int *)(a1 + 4);
      if ( (result & 1) == 0 )
      {
        KeAcquireInStackQueuedSpinLock(&qword_140C67440, &LockHandle);
        if ( *(_QWORD *)(a1 + 16464) || (*(_DWORD *)(a1 + 4) & 1) != 0 )
        {
          v14 = 0;
        }
        else
        {
          v14 = 0;
          if ( PsReferencePartitionSafe(*(_QWORD *)(a1 + 200)) )
          {
            *(_QWORD *)(a1 + 16448) = 0LL;
            *(_QWORD *)(a1 + 16464) = MiRebalanceZeroFreeLists;
            v14 = 1;
            *(_QWORD *)(a1 + 16472) = a1;
          }
        }
        result = (unsigned __int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          result = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && (unsigned __int8)result <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && (unsigned __int8)result >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v18 = ((unsigned int)result & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= result;
            if ( v18 )
            {
              result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( v14 )
        {
          return ExQueueWorkItemToPartition((_QWORD *)(a1 + 16448), 1, 0xFFFFFFFF, *(_QWORD *)(a1 + 200));
        }
      }
    }
  }
  return result;
}
