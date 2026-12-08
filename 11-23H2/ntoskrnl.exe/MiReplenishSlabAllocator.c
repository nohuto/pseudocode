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
  unsigned __int64 v10; // rbx
  struct _KPRCB *v11; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v13; // zf
  signed __int32 v14; // eax
  unsigned __int8 CurrentIrql; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v21; // r9
  int v22; // eax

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
          LODWORD(v18) = 4;
        }
        else
        {
          v18 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v18;
      }
      MiFreeSlabEntry((__int64)a1, (__int64)SlabEntry);
      if ( (_DWORD)KiIrqlFlags )
      {
        v19 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v21 = CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v13 = (v22 & v21[5]) == 0;
          v21[5] &= v22;
          if ( v13 )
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
    v10 = 512LL;
    MiReturnCommit(v5, 0x200uLL);
    if ( (unsigned __int16 *)v5 != MiSystemPartition )
    {
      goto LABEL_15;
    }
    v11 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v11->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_15;
    }
    if ( (unsigned __int64)(CachedResidentAvailable + 512) <= 0x100 )
    {
      do
      {
        v14 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v11->CachedResidentAvailable,
                CachedResidentAvailable + 512,
                CachedResidentAvailable);
        v13 = (_DWORD)CachedResidentAvailable == v14;
        LODWORD(CachedResidentAvailable) = v14;
        if ( v13 )
        {
          goto LABEL_16;
        }
      }
      while ( v14 != -1 && (unsigned __int64)(v14 + 512LL) <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v11->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v10 = (int)CachedResidentAvailable - 192 + 512LL;
    }
    if ( v10 )
    {
LABEL_15:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 17280), v10);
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
