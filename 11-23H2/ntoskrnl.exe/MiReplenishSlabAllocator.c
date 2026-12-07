/*
 * XREFs of MiReplenishSlabAllocator
 * Callers:
 *     MiAllocateMdlPagesByLists
 *     MiAllocateSlabPageForMdl
 *     MiFastReplenishWithAsync
 *     MiGetSlabPage
 *     MiInitialSlabPopulate
 *     MiProtectDriverSectionPte
 *     MiReplenishSlabAllocatorWorker
 *     MiSharePages
 *     MmAccessFault
 *     MmAllocateSecureKernelPages
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocateSlabEntry
 *     MiFreeSlabEntry
 *     MiInsertSlabEntry
 *     MiReturnCommit
 */

__int64 __fastcall MiReplenishSlabAllocator(_QWORD *a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rbp
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *SlabEntry; // rsi
  unsigned int v8; // edi
  int v9; // r15d
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  struct _KPRCB *v13; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v15; // zf
  signed __int32 v16; // eax
  unsigned __int8 CurrentIrql; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // rdx
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v23; // r9
  int v24; // eax

  v5 = a1[3];
  if ( a1[14] + a1[6] >= a2 )
  {
    return 1LL;
  }
  CurrentThread = 0LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
  }
  SlabEntry = MiAllocateSlabEntry((__int64)a1, v5, a3);
  if ( SlabEntry )
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = *((_DWORD *)SlabEntry + 35) & 2;
      if ( !(unsigned int)MiInsertSlabEntry(v5, (__int64)a1, (__int64)SlabEntry, 1) )
      {
        break;
      }
      *((_DWORD *)SlabEntry + 35) |= 2u;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v20) = 4;
        }
        else
        {
          v20 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v20;
      }
      MiFreeSlabEntry((__int64)a1, (__int64)SlabEntry);
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v15 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      SlabEntry = MiAllocateSlabEntry((__int64)a1, v5, a3);
      if ( !SlabEntry )
      {
        goto LABEL_21;
      }
    }
    if ( v9 )
    {
      goto LABEL_16;
    }
    v12 = 512LL;
    MiReturnCommit(v5, 0x200uLL, v10, v11);
    if ( (unsigned __int16 *)v5 != MiSystemPartition )
    {
      goto LABEL_15;
    }
    v13 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v13->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_15;
    }
    if ( (unsigned __int64)(CachedResidentAvailable + 512) <= 0x100 )
    {
      do
      {
        v16 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v13->CachedResidentAvailable,
                CachedResidentAvailable + 512,
                CachedResidentAvailable);
        v15 = (_DWORD)CachedResidentAvailable == v16;
        LODWORD(CachedResidentAvailable) = v16;
        if ( v15 )
        {
          goto LABEL_16;
        }
      }
      while ( v16 != -1 && (unsigned __int64)(v16 + 512LL) <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v13->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v12 = (int)CachedResidentAvailable - 192 + 512LL;
    }
    if ( v12 )
    {
LABEL_15:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 17280), v12);
    }
  }
  else
  {
LABEL_21:
    v8 = 0;
  }
LABEL_16:
  if ( CurrentThread )
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return v8;
}
