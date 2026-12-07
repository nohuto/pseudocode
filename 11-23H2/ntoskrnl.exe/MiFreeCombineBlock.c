/*
 * XREFs of MiFreeCombineBlock
 * Callers:
 *     MiDecrementCombinedPteEx
 *     MiSharePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiFreeCombineBlock(unsigned __int64 *a1)
{
  unsigned __int64 v1; // r13
  unsigned __int64 v2; // r14
  __int64 v4; // rsi
  __int64 *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // zf
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  __int64 *v13; // rax
  unsigned int i; // ecx
  unsigned __int64 v15; // r13
  __int64 v16; // rbx
  unsigned __int64 v17; // r15
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1[3];
  v2 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  if ( v1 )
  {
    v15 = v1 & 0xF;
    v16 = 16LL * (unsigned int)v15;
    v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v16 + v4 + 104));
    RtlAvlRemoveNode((unsigned __int64 *)(v4 + 16 * (v15 + 6)), a1);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + v4 + 104));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v17 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v8 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v17);
    a1[3] = 0LL;
  }
  a1[6] &= 0xF07FFFFFFFFFFFFFuLL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 88), &LockHandle);
  v8 = (*(_DWORD *)(v2 + 8))-- == 1;
  if ( v8 )
  {
    v13 = (__int64 *)(v2 + 72);
    for ( i = 0; i < 0x37; ++i )
    {
      if ( v13 != (__int64 *)a1 )
      {
        v6 = *v13;
        v5 = (__int64 *)v13[1];
        if ( *(__int64 **)(*v13 + 8) != v13 || (__int64 *)*v5 != v13 )
        {
          goto LABEL_23;
        }
        *v5 = v6;
        *(_QWORD *)(v6 + 8) = v5;
      }
      v13 += 9;
    }
    *(_QWORD *)v2 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)(v4 + 24) = v2;
    if ( !*(_QWORD *)v2 )
    {
      *(_QWORD *)(v4 + 32) = 0LL;
      *(_QWORD *)(v4 + 48) = MiFreeCombinePool;
      *(_QWORD *)(v4 + 56) = v4;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v4 + 32), DelayedWorkQueue);
    }
  }
  else
  {
    v9 = (_QWORD *)(v4 + 72);
    v10 = *(_QWORD *)(v4 + 72);
    if ( *(_QWORD *)(v10 + 8) != v4 + 72 )
    {
LABEL_23:
      __fastfail(3u);
    }
    *a1 = v10;
    a1[1] = (unsigned __int64)v9;
    *(_QWORD *)(v10 + 8) = a1;
    *v9 = a1;
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v5, v6, v7);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v22 = KeGetCurrentPrcb();
      v23 = v22->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v8 = ((unsigned int)result & v23[5]) == 0;
      v23[5] &= result;
      if ( v8 )
      {
        result = KiRemoveSystemWorkPriorityKick(v22);
      }
    }
  }
  __writecr8(OldIrql);
  _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 388), 0xFFFFFFFF);
  return result;
}
