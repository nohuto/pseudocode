/*
 * XREFs of MmCreateKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeInitThread
 *     KeUserModeCallback
 *     KiAllocateProcessorStacks
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     PspEnableProcessOptionalXStateFeatures
 *     PspRecheckThreadOptionalXStateFeatures
 * Callees:
 *     FirstEntrySList
 *     KasanTrackAddress
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateKernelStackPages
 *     MiChargeCommit
 *     MiChargeResident
 *     MiLogKernelStackEvent
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnCommit
 *     MiSetPfnKernelStack
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall MmCreateKernelStack(unsigned int a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v3; // r15
  unsigned int v4; // edi
  void *v5; // rsi
  __int64 v6; // r9
  unsigned __int64 v7; // r12
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // r13
  struct _KPRCB *v11; // rdx
  __int64 v12; // rbx
  ULONG_PTR v13; // r9
  ULONG_PTR v14; // rbx
  __int64 v15; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  ULONG_PTR Next; // r9
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rbp
  __int64 v28; // rax
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r8
  __int64 v31; // r9
  unsigned __int8 v32; // cl
  __int64 v33; // r8
  int v34; // eax
  bool v35; // zf
  unsigned __int8 v36; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v38; // r8
  int v39; // eax
  struct _KPRCB *v40; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v42; // eax
  unsigned __int8 v43; // [rsp+40h] [rbp-68h]
  __int64 v44; // [rsp+48h] [rbp-60h]
  __int64 v45; // [rsp+48h] [rbp-60h]
  __int64 v46; // [rsp+50h] [rbp-58h] BYREF
  __int64 v47; // [rsp+58h] [rbp-50h]
  PSLIST_ENTRY v48; // [rsp+60h] [rbp-48h]
  __int64 v49; // [rsp+68h] [rbp-40h]
  char v50; // [rsp+B0h] [rbp+8h]
  int v51; // [rsp+C8h] [rbp+20h] BYREF

  v50 = a1;
  v3 = a2;
  v46 = 0LL;
  v4 = a1;
  v5 = &MiSystemPartition;
  v6 = a1 & 0x10;
  if ( (a1 & 0x10) != 0 )
  {
    v7 = -32LL;
    if ( a3 )
    {
      v5 = *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a3 + 544) + 1838LL));
    }
  }
  else if ( a3 )
  {
    v7 = a3;
    v5 = *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a3 + 544) + 1838LL));
  }
  else
  {
    v7 = -16LL;
  }
  if ( (a1 & 1) == 0 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      v9 = 2;
      v8 = 3;
    }
    else
    {
      v8 = (unsigned __int8)byte_140C6857C;
      v9 = 0;
    }
    v10 = v8;
    v49 = v8;
    if ( (a1 & 0x10) == 0
      || (v11 = KeGetCurrentPrcb(), v9 = 1, v11->SchedulerSubNode->Affinity.Reserved[0] != (_DWORD)v3)
      || !v11->CachedStack
      || v5 != &MiSystemPartition
      || (v12 = _InterlockedExchange64((volatile __int64 *)&v11->CachedStack, 0LL)) == 0 )
    {
      v17 = 794 * v3;
      v18 = v9;
      v47 = 794 * v3;
      while ( 1 )
      {
        v44 = v18;
        v19 = *((_QWORD *)v5 + 2) + 32 * (v17 + v18 + 725);
        if ( FirstEntrySList((PSLIST_HEADER)v19) )
        {
          if ( v44 == 1 )
          {
            v43 = 17;
          }
          else
          {
            CurrentIrql = KeGetCurrentIrql();
            v43 = CurrentIrql;
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
            {
              SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
              if ( CurrentIrql == 2 )
              {
                LODWORD(v31) = 4;
              }
              else
              {
                v31 = (-1LL << (CurrentIrql + 1)) & 4;
              }
              SchedulerAssist[5] |= v31;
            }
          }
          v48 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v19);
          if ( v48 )
          {
            if ( !FirstEntrySList((PSLIST_HEADER)v19) && !*(_BYTE *)(v19 + 28) )
            {
              *(_BYTE *)(v19 + 28) = 1;
            }
            Next = (ULONG_PTR)v48[-1].Next;
            if ( Next != (qword_140C69990 ^ (unsigned __int64)&v48[-255]) )
            {
              KeBugCheckEx(
                0x1Au,
                0x3470uLL,
                (ULONG_PTR)&v48[-255],
                Next,
                qword_140C69990 ^ (unsigned __int64)&v48[-255]);
            }
            v25 = (((unsigned __int64)&v48[-255] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v15 = (__int64)((v25 << 25) + 0x10000000) >> 16;
            v48 = (PSLIST_ENTRY)v15;
            if ( v9 != 1 )
            {
              v26 = v25 - 8LL * v8 + 8;
              do
              {
                v46 = MI_READ_PTE_LOCK_FREE(v25);
                v27 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL)
                    - 0x220000000000LL;
                v51 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v51);
                  }
                  while ( *(__int64 *)(v27 + 24) < 0 );
                }
                v28 = MI_READ_PTE_LOCK_FREE(v25);
                if ( v46 == v28 )
                {
                  MiSetPfnKernelStack((_QWORD *)v27, v7);
                  v25 -= 8LL;
                }
                _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              while ( v25 >= v26 );
              v15 = (__int64)v48;
              LOBYTE(v4) = v50;
              LODWORD(v10) = v49;
              if ( (_DWORD)KiIrqlFlags )
              {
                v36 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && v43 <= 0xFu && v36 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v38 = CurrentPrcb->SchedulerAssist;
                  v39 = ~(unsigned __int16)(-1LL << (v43 + 1));
                  v35 = (v39 & v38[5]) == 0;
                  v38[5] &= v39;
                  if ( v35 )
                  {
                    KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                  }
                }
              }
              __writecr8(v43);
            }
            goto LABEL_14;
          }
          v20 = v44;
          if ( v44 != 1 )
          {
            if ( (_DWORD)KiIrqlFlags )
            {
              v32 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && v43 <= 0xFu && v32 >= 2u )
              {
                v6 = (__int64)KeGetCurrentPrcb();
                v33 = *(_QWORD *)(v6 + 35000);
                v34 = ~(unsigned __int16)(-1LL << (v43 + 1));
                v35 = (v34 & *(_DWORD *)(v33 + 20)) == 0;
                *(_DWORD *)(v33 + 20) &= v34;
                if ( v35 )
                {
                  KiRemoveSystemWorkPriorityKick(v6);
                }
              }
            }
            __writecr8(v43);
            ++*(_DWORD *)(v19 + 20);
            goto LABEL_20;
          }
        }
        else
        {
          v20 = v44;
        }
        ++*(_DWORD *)(v19 + 20);
        if ( v20 != 1 )
        {
          goto LABEL_20;
        }
        v17 = v47;
        v9 = 0;
        v18 = 0LL;
      }
    }
    v13 = *(_QWORD *)(v12 - 16);
    v14 = v12 - 4080;
    if ( v13 != (qword_140C69990 ^ v14) )
    {
      KeBugCheckEx(0x1Au, 0x3470uLL, v14, v13, qword_140C69990 ^ v14);
    }
    v15 = (__int64)(((v14 & 0xFFFFFFFFFFFFF000uLL) << 16) + 0x10000000) >> 16;
    goto LABEL_14;
  }
  v8 = 18;
  v10 = 18LL;
  if ( (a1 & 4) == 0 )
  {
    v10 = 6LL;
  }
LABEL_20:
  if ( !(unsigned int)MiChargeCommit((__int64)v5, v8, (v4 >> 1) & 1, v6) )
  {
    return 0LL;
  }
  v21 = MiReservePtes((__int64)&unk_140C684C8, v8 + 1);
  v47 = v21;
  if ( !v21 )
  {
LABEL_91:
    MiReturnCommit((__int64)v5, v8, v22, v23);
    return 0LL;
  }
  v45 = v21;
  v15 = ((v21 << 25) + ((v8 + 1LL) << 28)) >> 16;
  if ( (int)KasanTrackAddress(v15 - (v8 << 12), v8 << 12, v3) < 0 )
  {
    goto LABEL_90;
  }
  if ( (v4 & 5) == 1 )
  {
    v45 = v47 + 96;
  }
  if ( !(unsigned int)MiChargeResident(v5, v10, 0LL) )
  {
    goto LABEL_90;
  }
  if ( !(unsigned int)MiAllocateKernelStackPages((__int64)v5, v45 + 8, v10, v7, v3, v4, 0LL) )
  {
    if ( v5 == &MiSystemPartition )
    {
      v40 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v40->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( (unsigned __int64)(CachedResidentAvailable + v10) <= 0x100 )
        {
          do
          {
            v42 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v40->CachedResidentAvailable,
                    CachedResidentAvailable + v10,
                    CachedResidentAvailable);
            v35 = (_DWORD)CachedResidentAvailable == v42;
            LODWORD(CachedResidentAvailable) = v42;
            if ( v35 )
            {
              goto LABEL_90;
            }
          }
          while ( v42 != -1 && (unsigned __int64)(v42 + v10) <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v40->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v10 += (int)CachedResidentAvailable - 192;
        }
      }
    }
    if ( v10 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)v5 + 2160, v10);
    }
LABEL_90:
    MiReleasePtes(&unk_140C684C8, v47, v8 + 1);
    goto LABEL_91;
  }
  if ( v5 == &MiSystemPartition )
  {
    _InterlockedExchangeAdd64(&qword_140C69A88, v8);
  }
LABEL_14:
  if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 && (v4 & 8) != 0 )
  {
    MiLogKernelStackEvent(v15 - (v8 << 12), v10, 1);
  }
  return v15;
}
