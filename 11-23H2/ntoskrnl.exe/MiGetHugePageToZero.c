/*
 * XREFs of MiGetHugePageToZero
 * Callers:
 *     MiZeroLocalPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiDecrementHugeContext
 *     MiGetHugeRangeFromNode
 *     MiGetUltraHugeAlreadyActive
 *     MiInitializeNewUltraHugeContext
 *     MiUnlinkNodeLargePages
 */

__int64 __fastcall MiGetHugePageToZero(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 OldIrql; // rbx
  __int64 result; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r9
  PVOID PoolMm; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r14
  unsigned __int64 HugeRangeFromNode; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r15d
  unsigned __int64 v30; // r14
  int v31; // ecx
  _QWORD *i; // rax
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  bool v37; // zf
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r9
  _DWORD *v40; // r8
  int v41; // eax
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v49; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v3 = *(_DWORD *)(a2 + 364) >> byte_140C65B4D;
  v4 = 0;
  v6 = 25408LL * v3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_BYTE *)(a2 + 70) = 0;
    v7 = *(_QWORD *)(a1 + 16);
    if ( !*(_QWORD *)(a2 + 344) )
    {
      v13 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 168LL) + 32LL);
      if ( (_QWORD *)*v13 == v13 && !*(_QWORD *)(v6 + v7 + 8) )
      {
        if ( !*(_QWORD *)(a1 + 16216) )
        {
          return 0LL;
        }
        v31 = 0;
        if ( !MmNumberOfChannels )
        {
          return 0LL;
        }
        for ( i = (_QWORD *)(v6 + v7 + 22896); !*i; ++i )
        {
          if ( ++v31 >= (unsigned int)MmNumberOfChannels )
          {
            return 0LL;
          }
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + v7 + 23024), &LockHandle);
    if ( MiGetUltraHugeAlreadyActive(a2) )
    {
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
          v49 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v37 = (v49 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v49;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      result = 1LL;
LABEL_6:
      __writecr8(OldIrql);
      return result;
    }
    v14 = v3;
    LODWORD(v14) = v3 | 0x80000000;
    PoolMm = ExAllocatePoolMm(64LL, 0x150uLL, 0x7548694Du, v14);
    v19 = (__int64)PoolMm;
    if ( !PoolMm )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v16, v17, v18);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && LockHandle.OldIrql <= 0xFu && v42 >= 2u )
        {
          v43 = KeGetCurrentPrcb();
          v44 = v43->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v37 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v43);
          }
        }
      }
      result = 0LL;
      goto LABEL_6;
    }
    HugeRangeFromNode = MiGetHugeRangeFromNode(a1, v3, 0, (unsigned __int64)PoolMm);
    if ( (HugeRangeFromNode & 0x3FFFFF) == 0 )
    {
      break;
    }
LABEL_17:
    *(_QWORD *)(v19 + 176) = HugeRangeFromNode;
    *(_DWORD *)(v19 + 320) = v3;
    v29 = MiInitializeNewUltraHugeContext(a2, v19);
    if ( v29 )
    {
      MiDecrementHugeContext((char *)v19, 0LL);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v26, v27, v28);
    v30 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && LockHandle.OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v37 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v37 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v30);
    if ( v29 != 1 )
    {
      LOBYTE(v4) = v29 != 2;
      return v4;
    }
    v6 = 25408LL * v3;
  }
  v21 = MiUnlinkNodeLargePages(a1, 0LL, 0, 1LL, v3, 4, 1, 512, v19);
  if ( v21 )
  {
    HugeRangeFromNode = 0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4);
    goto LABEL_17;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v22, v23, v24);
  v25 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && LockHandle.OldIrql <= 0xFu && v38 >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v37 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v37 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v39);
      }
    }
  }
  __writecr8(v25);
  ExFreePoolWithTag((PVOID)v19, 0);
  return 0LL;
}
