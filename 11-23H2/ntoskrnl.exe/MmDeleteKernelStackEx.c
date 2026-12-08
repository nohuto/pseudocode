/*
 * XREFs of MmDeleteKernelStackEx
 * Callers:
 *     KeEnableOptionalXStateFeaturesApc
 *     KeInitThread
 *     KeUninitThread
 *     KeUserModeCallback
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiFreeProcessorStacks
 *     MmDeleteKernelStack
 *     PspDeleteKernelStack
 *     PspEnableProcessOptionalXStateFeatures
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiClearStackOwners
 *     MiDeleteKernelStack
 *     MiLogKernelStackEvent
 *     MiSearchNumaNodeTable
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MmDeleteKernelStackEx(ULONG_PTR a1, int a2, struct _KTHREAD *a3)
{
  char v4; // r15
  int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // edi
  ULONG_PTR v9; // r9
  ULONG_PTR v10; // r14
  unsigned __int16 *v11; // r13
  __int64 v12; // rax
  signed __int64 v13; // rcx
  signed __int64 v14; // rsi
  __int64 v15; // r12
  unsigned int v16; // ebx
  unsigned __int8 v17; // bp
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  struct _KPRCB *v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 i; // rdx
  int *v26; // rdi
  __int64 v27; // rbx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r8
  size_t v30; // r8
  struct _LIST_ENTRY *Flink; // r8
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  bool v37; // zf
  signed __int64 v38; // rcx
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int8 v43; // cl
  struct _KPRCB *v44; // r9
  _DWORD *v45; // r8
  int v46; // eax
  unsigned __int8 v47; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v49; // r8
  int v50; // eax
  __int64 v51; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 *v52; // [rsp+38h] [rbp-50h]
  __int64 v53; // [rsp+40h] [rbp-48h]
  int v54; // [rsp+90h] [rbp+8h] BYREF
  int v55; // [rsp+98h] [rbp+10h]
  __int64 v56; // [rsp+A8h] [rbp+20h]

  v55 = a2;
  v4 = a2;
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v7 = 18;
  }
  else if ( (a2 & 8) != 0 )
  {
    v7 = 3;
  }
  else
  {
    v7 = (unsigned __int8)byte_140C6857C;
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 && (a2 & 2) != 0 )
  {
    MiLogKernelStackEvent(a1 - (v7 << 12), v7, 0);
  }
  v8 = v7 << 12;
  v9 = a1 - v8;
  if ( KasaniEnabled )
  {
    if ( v9 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v9, 0LL);
    }
    if ( (v9 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v9, 8uLL);
    }
    if ( a1 < v9 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v9, v8);
    }
    v30 = (unsigned __int64)v8 >> 3;
    if ( v30 )
    {
      memset((void *)(KasaniShadow + ((v9 + 0x800000000000LL) >> 3)), 0, v30);
    }
  }
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
  if ( a3 )
  {
    v11 = *(unsigned __int16 **)(qword_140C67488 + 8LL * a3->Process[1].IdealProcessor[25]);
  }
  else
  {
    v11 = MiSystemPartition;
  }
  v52 = v11;
  if ( v6 )
  {
    goto LABEL_49;
  }
  v12 = *(_QWORD *)v10;
  if ( v10 >= 0xFFFFF6FB7DBED000uLL
    && v10 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v12 & 1) != 0
    && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v32 = *((_QWORD *)&Flink->Flink + ((v10 >> 3) & 0x1FF));
      if ( (v32 & 0x20) != 0 )
      {
        v12 |= 0x20uLL;
      }
      if ( (v32 & 0x42) != 0 )
      {
        v12 |= 0x42uLL;
      }
    }
  }
  v51 = v12;
  v13 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v51) >> 12) & 0xFFFFFFFFFFLL);
  v14 = v13 - 0x220000000000LL;
  v15 = 0LL;
  v16 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v13 >> 4)) + 2);
  if ( (v4 & 8) != 0 )
  {
    v15 = 2LL;
  }
  v53 = v15;
  if ( (v4 & 4) == 0 )
  {
    LODWORD(v24) = 4;
LABEL_32:
    for ( i = (unsigned int)v15; ; i = 0LL )
    {
      v26 = (int *)(*((_QWORD *)v11 + 2) + 32 * (794LL * v16 + i + 725));
      if ( *(unsigned __int16 *)v26 < v26[4] )
      {
        break;
      }
      if ( (_DWORD)v15 != 1 )
      {
        goto LABEL_49;
      }
      LODWORD(v15) = 0;
    }
    v27 = (__int64)(v10 << 25) >> 16;
    *(_QWORD *)(v27 + 4064) = qword_140C69990 ^ v27;
    *(_DWORD *)(v27 + 4088) = v15;
    if ( (_DWORD)v15 == 1 )
    {
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)v26, (PSLIST_ENTRY)(v27 + 4080));
      return;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql != 2 )
      {
        v24 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v24;
    }
    if ( (unsigned int)MiClearStackOwners(v10, v4) )
    {
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)v26, (PSLIST_ENTRY)(v27 + 4080));
      if ( (_DWORD)KiIrqlFlags )
      {
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && CurrentIrql <= 0xFu && v47 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v49 = CurrentPrcb->SchedulerAssist;
          v50 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v37 = (v50 & v49[5]) == 0;
          v49[5] &= v50;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      return;
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v43 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && CurrentIrql <= 0xFu && v43 >= 2u )
      {
        v44 = KeGetCurrentPrcb();
        v45 = v44->SchedulerAssist;
        v46 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v37 = (v46 & v45[5]) == 0;
        v45[5] &= v46;
        if ( v37 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v44);
        }
      }
    }
    __writecr8(CurrentIrql);
LABEL_49:
    MiDeleteKernelStack(v10, v4);
    return;
  }
  v56 = 4LL;
  while ( 1 )
  {
    v17 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu )
    {
      v22 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v17 == 2 )
      {
        LODWORD(v23) = 4;
      }
      else
      {
        v23 = (-1LL << (v17 + 1)) & 4;
      }
      v22[5] |= v23;
    }
    v54 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v54);
      }
      while ( *(__int64 *)(v14 + 24) < 0 );
    }
    v18 = MI_READ_PTE_LOCK_FREE(v10);
    if ( v51 == v18 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v17 <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (v17 + 1));
        v37 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v37 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v17);
    v51 = MI_READ_PTE_LOCK_FREE(v10);
    v38 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v51) >> 12) & 0xFFFFFFFFFFLL);
    v14 = v38 - 0x220000000000LL;
    v16 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v38 >> 4)) + 2);
  }
  if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFELL) != 0 )
  {
    v19 = 8 * (*(_QWORD *)v14 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
  }
  else
  {
    v19 = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v4 = v55;
  LODWORD(v15) = v53;
  v11 = v52;
  if ( (_DWORD)KiIrqlFlags )
  {
    v39 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v17 <= 0xFu && v39 >= 2u )
    {
      v40 = KeGetCurrentPrcb();
      v41 = v40->SchedulerAssist;
      v42 = ~(unsigned __int16)(-1LL << (v17 + 1));
      v37 = (v42 & v41[5]) == 0;
      v41[5] &= v42;
      if ( v37 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v40);
      }
    }
  }
  __writecr8(v17);
  if ( v19 != -32LL
    || (v20 = KeGetCurrentPrcb(), LODWORD(v15) = 1, v20->SchedulerSubNode->Affinity.Reserved[0] != v16)
    || v20->CachedStack
    || v11 != MiSystemPartition
    || (v21 = (__int64)(v10 << 25) >> 16,
        *(_QWORD *)(v21 + 4064) = qword_140C69990 ^ v21,
        *(_DWORD *)(v21 + 4088) = 1,
        _InterlockedCompareExchange64((volatile signed __int64 *)&v20->CachedStack, v21 + 4080, 0LL)) )
  {
    LODWORD(v24) = v56;
    goto LABEL_32;
  }
}
