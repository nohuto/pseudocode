/*
 * XREFs of MiTransferPartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiAcquireNonPagedResources
 *     MiDrainZeroLookasides
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiLockPageInline
 *     MiMoveBadPageCrossPartition
 *     MiMoveLargeFreePage
 *     MiReturnCommit
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromBadList
 *     MiUpdatePartitionChildPageCounts
 */

__int64 __fastcall MiTransferPartitionPageRun(__int64 a1, unsigned __int16 *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  __int64 v5; // r13
  __int16 v6; // di
  int v8; // eax
  ULONG_PTR v9; // r14
  unsigned __int8 CurrentIrql; // al
  KIRQL v12; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rbx
  unsigned __int8 v18; // al
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  int v24; // eax
  unsigned int v25; // edi
  unsigned __int64 v26; // rcx
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r10
  _DWORD *v29; // r9
  int v30; // eax
  unsigned __int64 v31; // r8
  struct _KPRCB *v32; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v34; // eax
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  __int64 BaseResidentPage; // rbp
  __int64 PfnPageSizeIndex; // r13
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r10
  _DWORD *v47; // r9
  int v48; // eax
  __int64 v49; // rbx
  int v50; // eax
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r10
  int v54; // eax
  _DWORD *v55; // r9
  ULONG_PTR v56; // [rsp+30h] [rbp-58h]
  __int16 v57; // [rsp+90h] [rbp+8h]
  unsigned __int16 v58; // [rsp+98h] [rbp+10h]
  int v59; // [rsp+A0h] [rbp+18h]
  __int64 i; // [rsp+A8h] [rbp+20h]

  v5 = 0LL;
  v6 = *(_WORD *)a1;
  v58 = *a2;
  v8 = 0;
  v57 = *(_WORD *)a1;
  v56 = a3 + a4;
  v9 = a3;
  for ( i = 0LL; v9 != v56; ++v9 )
  {
    v59 = v8 + 1;
    if ( (((_BYTE)v8 + 1) & 0xF) == 0 && (*(_DWORD *)(a1 + 224) & 0x40000000) != 0 || KeShouldYieldProcessor() )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 224));
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v12 = a5;
        if ( a5 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v15 = ~(unsigned __int16)(-1LL << (a5 + 1));
          v16 = (v15 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      else
      {
        v12 = a5;
      }
      __writecr8(v12);
      --v9;
      a5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 224));
    }
    else
    {
      v17 = 48 * v9 - 0x220000000000LL;
      v18 = MiLockPageInline(v17);
      v19 = *(_QWORD *)(v17 + 40);
      v20 = v18;
      if ( ((v19 >> 43) & 0x3FF) != v6 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v21 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v21 >= 2u )
          {
            v22 = KeGetCurrentPrcb();
            v23 = v22->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v16 = (v24 & v23[5]) == 0;
            v23[5] &= v24;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(v22);
            }
          }
        }
        __writecr8(v20);
        goto LABEL_92;
      }
      v25 = *(_BYTE *)(v17 + 34) & 7;
      if ( v25 == 5 )
      {
        if ( MiIsPageOnBadList(48 * v9 - 0x220000000000LL) )
        {
          MiUnlinkPageFromBadList((_QWORD *)(48 * v9 - 0x220000000000LL), 0);
          MiAcquireNonPagedResources(a2, 1uLL, 0LL, 1u);
          MiReturnCommit(a1, 1uLL);
          v31 = 1LL;
          if ( (_UNKNOWN *)a1 != &MiSystemPartition )
          {
            goto LABEL_49;
          }
          v32 = KeGetCurrentPrcb();
          CachedResidentAvailable = (int)v32->CachedResidentAvailable;
          if ( (_DWORD)CachedResidentAvailable == -1 )
          {
            goto LABEL_49;
          }
          do
          {
            if ( (unsigned __int64)(CachedResidentAvailable + 1) > 0x100 )
            {
              break;
            }
            v34 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v32->CachedResidentAvailable,
                    CachedResidentAvailable + 1,
                    CachedResidentAvailable);
            v16 = (_DWORD)CachedResidentAvailable == v34;
            CachedResidentAvailable = v34;
            if ( v16 )
            {
              goto LABEL_50;
            }
          }
          while ( v34 != -1 );
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&v32->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v31 = (int)CachedResidentAvailable - 192 + 1LL;
          }
          if ( v31 )
          {
LABEL_49:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v31);
          }
LABEL_50:
          *(_QWORD *)(v17 + 16) &= 0xFFFFFFFFFFFFF3FFuLL;
          *(_QWORD *)(v17 + 40) ^= (*(_QWORD *)(v17 + 40) ^ ((unsigned __int64)v58 << 43)) & 0x1FF80000000000LL;
          if ( a2 != (unsigned __int16 *)&MiSystemPartition )
          {
            ++*((_QWORD *)a2 + 2130);
            *((_BYTE *)a2 + 12) = 1;
          }
          --*(_QWORD *)(a1 + 17040);
          *(_BYTE *)(a1 + 12) = 1;
          MiInsertPageInList(48 * v9 - 0x220000000000LL, 32);
          i = ++v5;
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v35 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v35 >= 2u )
            {
              v36 = KeGetCurrentPrcb();
              v37 = v36->SchedulerAssist;
              v38 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
              v16 = (v38 & v37[5]) == 0;
              v37[5] &= v38;
              if ( v16 )
              {
                KiRemoveSystemWorkPriorityKick(v36);
              }
            }
          }
          __writecr8(v20);
          MiUpdatePartitionChildPageCounts((__int64)a2, a1, v9, 1uLL);
          goto LABEL_91;
        }
        if ( !MiInvalidPteConforms(*(_QWORD *)(v17 + 16)) )
        {
          goto LABEL_94;
        }
        if ( qword_140C65C00 )
        {
          if ( (v26 & 0x10) != 0 )
          {
            v26 &= ~0x10uLL;
          }
          else
          {
            v26 &= ~qword_140C65C00;
          }
        }
        if ( HIDWORD(v26) != 4294967294 )
        {
          goto LABEL_94;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v27 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v27 >= 2u )
          {
            v28 = KeGetCurrentPrcb();
            v29 = v28->SchedulerAssist;
            v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v16 = (v30 & v29[5]) == 0;
            v29[5] &= v30;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(v28);
            }
          }
        }
        __writecr8(v20);
        MiDrainZeroLookasides(a1, 0LL, 0LL, 0);
      }
      else
      {
        if ( (v19 & 0x10000000000LL) == 0 )
        {
          if ( v25 > 1 )
          {
            goto LABEL_94;
          }
          MiUnlinkFreeOrZeroedPage(v9, 0LL, 0);
          if ( a2 != (unsigned __int16 *)&MiSystemPartition )
          {
            ++*((_QWORD *)a2 + 2130);
            *((_BYTE *)a2 + 12) = 1;
          }
          --*(_QWORD *)(a1 + 17040);
          *(_BYTE *)(a1 + 12) = 1;
          if ( (*(_BYTE *)(v17 + 35) & 0x40) != 0 )
          {
            MiMoveBadPageCrossPartition(48 * v9 - 0x220000000000LL, a1, a2);
          }
          *(_QWORD *)(v17 + 40) ^= (*(_QWORD *)(v17 + 40) ^ ((unsigned __int64)v58 << 43)) & 0x1FF80000000000LL;
          MiInsertPageInFreeOrZeroedList(v9, ((*(_DWORD *)(v17 + 16) & 0x3E0) != 0LL) + 1);
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v39 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v39 >= 2u )
            {
              v40 = KeGetCurrentPrcb();
              v41 = v40->SchedulerAssist;
              v42 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
              v16 = (v42 & v41[5]) == 0;
              v41[5] &= v42;
              if ( v16 )
              {
                KiRemoveSystemWorkPriorityKick(v40);
              }
            }
          }
          __writecr8(v20);
          MiUpdatePartitionChildPageCounts((__int64)a2, a1, v9, 1uLL);
          i = ++v5;
          goto LABEL_91;
        }
        BaseResidentPage = MiGetBaseResidentPage(48 * v9 - 0x220000000000LL);
        v25 = *(_BYTE *)(BaseResidentPage + 34) & 7;
        PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(BaseResidentPage);
        if ( BaseResidentPage != v17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( v25 > 1 )
        {
LABEL_94:
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v52 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v52 >= 2u )
            {
              v53 = KeGetCurrentPrcb();
              v54 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
              v55 = v53->SchedulerAssist;
              v16 = (v54 & v55[5]) == 0;
              v55[5] &= v54;
              if ( v16 )
              {
                KiRemoveSystemWorkPriorityKick(v53);
              }
            }
          }
          __writecr8(v20);
          KeBugCheckEx(0x1Au, 0x41000uLL, v9, v25, 0LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v45 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v45 >= 2u )
          {
            v46 = KeGetCurrentPrcb();
            v47 = v46->SchedulerAssist;
            v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v16 = (v48 & v47[5]) == 0;
            v47[5] &= v48;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(v46);
            }
          }
        }
        __writecr8(v20);
        v49 = MiLargePageSizes[PfnPageSizeIndex];
        if ( a2 != (unsigned __int16 *)&MiSystemPartition )
        {
          *((_QWORD *)a2 + 2130) += v49;
          *((_BYTE *)a2 + 12) = 1;
        }
        v50 = MiMoveLargeFreePage(v9, PfnPageSizeIndex, a1, a2);
        v5 = i;
        if ( v50 )
        {
          v5 = v49 + i;
          *(_BYTE *)(a1 + 12) = 1;
          v9 += v49;
          i += v49;
          *(_QWORD *)(a1 + 17040) -= v49;
        }
        else if ( a2 != (unsigned __int16 *)&MiSystemPartition )
        {
          *((_QWORD *)a2 + 2130) -= v49;
          *((_BYTE *)a2 + 12) = 1;
        }
      }
      --v9;
    }
LABEL_91:
    v6 = v57;
LABEL_92:
    v8 = v59;
  }
  return v5;
}
