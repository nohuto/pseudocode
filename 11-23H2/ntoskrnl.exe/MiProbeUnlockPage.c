/*
 * XREFs of MiProbeUnlockPage
 * Callers:
 *     MiUnlockPhysicalPageByVa
 *     MmUnlockPages
 * Callees:
 *     ExReleaseRundownProtectionCacheAware
 *     KeAcquireInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadRefCount
 *     MiDereferenceControlAreaProbe
 *     MiFinishLargePageFree
 *     MiGetBaseResidentPage
 *     MiPfnReferenceCountIsZero
 *     MiReleasePageFileInfo
 *     MiRestockOverCommit
 *     MiSyncCommitSignals
 *     MiUnlockPageTableCharges
 */

void __fastcall MiProbeUnlockPage(__int64 a1, __int16 a2, __int64 *a3, int *a4)
{
  char v4; // bp
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  char v16; // al
  __int16 v17; // ax
  __int64 v18; // rdx
  bool v19; // zf
  __int16 v20; // ax
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // ebp
  __int64 SchedulerAssist; // r9
  unsigned __int64 CachedCommit; // r8
  __int64 v26; // r14
  unsigned __int64 v27; // r9
  struct _KPRCB *v28; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v30; // eax
  int v31; // eax
  __int64 *v32; // r15
  unsigned __int8 v33; // bp
  __int64 v34; // r14
  __int64 v35; // rax
  char v36; // al
  unsigned __int64 v37; // r15
  struct _KPRCB *v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned __int64 OldIrql; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v50; // eax
  __int64 BaseResidentPage; // rax
  __int64 v52; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v54; // [rsp+80h] [rbp+8h]
  int v55; // [rsp+88h] [rbp+10h] BYREF

  v4 = a2;
  if ( (a2 & 0x100) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( (v8 & 0x10000000000LL) == 0 && ((v8 >> 60) & 7) != 1 )
    {
      v9 = v8 & 0xFFFFFFFFFFLL;
      if ( v9 != 0x3FFFFFFFFELL )
      {
        v10 = *a3;
        if ( *a3 != v9 )
        {
          if ( v10 != 0x3FFFFFFFFFLL )
          {
            MiUnlockPageTableCharges(48 * v10 - 0x220000000000LL, *a4, 0xFFFFDE0000000000uLL, (__int64)a4);
          }
          if ( *(__int64 *)(a1 + 40) < 0 )
          {
            v31 = 1;
          }
          else
          {
            v31 = 2;
          }
          *a4 = v31;
          *a3 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL;
        }
      }
    }
  }
  v11 = 0LL;
  v55 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v55);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  v15 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v16 = *(_BYTE *)(a1 + 34);
  v54 = v15;
  if ( (v16 & 0x20) != 0 && (v16 & 8) == 0 && (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    v13 = *(_QWORD *)a1 - 32LL;
    _InterlockedDecrement64((volatile signed __int64 *)(v13 + 264));
  }
  if ( v4 < 0 )
  {
    v32 = (__int64 *)(a1 + 16);
    if ( !v13 )
    {
      v33 = *(_BYTE *)(a1 + 34);
      v34 = *v32;
      if ( (((*v32 & 0x400) == 0) & (unsigned __int8)~(v33 >> 3)) != 0 && (v34 & 4) != 0 )
      {
        v14 = MI_READ_PTE_LOCK_FREE(a1 + 16) & 0xFFFFFFFFFFFFFFFDuLL;
        *v32 = v34 & 0xFFFFFFFFFFFFFFFBuLL;
      }
      *(_BYTE *)(a1 + 34) = v33 | 0x10;
    }
    v35 = *(_QWORD *)(a1 + 40);
    if ( (v35 & 0x10000000000LL) == 0 && v35 < 0 )
    {
      v43 = *v32;
      if ( (*v32 & 0x400) != 0 )
      {
        if ( qword_140C65C00 && (v43 & 0x10) == 0 )
        {
          v43 &= ~qword_140C65C00;
        }
        v12 = *(_QWORD *)(v43 >> 16);
      }
    }
  }
  v17 = *(_WORD *)(a1 + 32);
  if ( !v17 )
  {
    MiBadRefCount(a1);
  }
  v18 = *(_QWORD *)(a1 + 40);
  v19 = v17 == 1;
  v20 = v17 - 1;
  *(_WORD *)(a1 + 32) = v20;
  if ( v19 && (v18 & 0x20000000000000LL) != 0 )
  {
    goto LABEL_81;
  }
  if ( (v18 & 0x10000000000LL) == 0 && (v18 & 0x20000000000000LL) == 0 )
  {
    v21 = 0;
    v22 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        if ( v22 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
        {
          v21 = 1;
        }
        if ( !v21 )
        {
          goto LABEL_31;
        }
      }
      else if ( v20 != 2 || !v22 || (*(_BYTE *)(a1 + 34) & 8) == 0 )
      {
        goto LABEL_31;
      }
      v23 = 0;
    }
    else
    {
      v23 = 1;
    }
    SchedulerAssist = 0xFFFFF6BFFFFFFF78uLL;
    CachedCommit = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
    if ( CachedCommit > 0xFFFFF6BFFFFFFF78uLL || CachedCommit < 0xFFFFF68000000000uLL )
    {
      v36 = *(_BYTE *)(a1 + 35);
      if ( (v36 & 0x20) != 0 )
      {
        *(_BYTE *)(a1 + 35) = v36 & 0xDF;
        goto LABEL_30;
      }
    }
    v26 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v18 >> 43) & 0x3FF));
    if ( v18 < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
      || CachedCommit <= 0xFFFFF6BFFFFFFF78uLL
      && CachedCommit >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(a1 + 35) & 0x20) != 0
      || v23 && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
    {
      v37 = 1LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( !*(_QWORD *)(v26 + 16440) )
      {
        goto LABEL_123;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 16424), &LockHandle);
      v37 = MiRestockOverCommit(v26, 1uLL);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v44, v45, v46);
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
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v50 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v19 = (v50 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          CachedCommit = (unsigned int)v50 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = CachedCommit;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v15 = v54;
      if ( v37 )
      {
LABEL_123:
        if ( (_UNKNOWN *)v26 == &MiSystemPartition )
        {
          v38 = KeGetCurrentPrcb();
          _m_prefetchw((const void *)&v38->CachedCommit);
          CachedCommit = v38->CachedCommit;
          if ( v37 + CachedCommit <= 0x100 )
          {
            while ( 1 )
            {
              v39 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&v38->CachedCommit,
                      v37 + CachedCommit,
                      CachedCommit);
              if ( v39 == CachedCommit )
              {
                break;
              }
              CachedCommit = v39;
              if ( v39 + v37 > 0x100 )
              {
                goto LABEL_72;
              }
            }
            v27 = 1LL;
LABEL_27:
            v28 = KeGetCurrentPrcb();
            CachedResidentAvailable = (int)v28->CachedResidentAvailable;
            if ( (_DWORD)CachedResidentAvailable == -1 )
            {
              v27 = 1LL;
            }
            else
            {
              if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
              {
                while ( 1 )
                {
                  v30 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v28->CachedResidentAvailable,
                          CachedResidentAvailable + 1,
                          CachedResidentAvailable);
                  v19 = (_DWORD)CachedResidentAvailable == v30;
                  LODWORD(CachedResidentAvailable) = v30;
                  if ( v19 )
                  {
                    break;
                  }
                  if ( v30 == -1 || (unsigned __int64)(v30 + 1LL) > 0x100 )
                  {
                    goto LABEL_67;
                  }
                }
LABEL_30:
                if ( v23 )
                {
LABEL_81:
                  MiPfnReferenceCountIsZero(a1, 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4));
                  goto LABEL_31;
                }
                goto LABEL_31;
              }
LABEL_67:
              if ( (int)CachedResidentAvailable > 192
                && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                        (volatile signed __int32 *)&v28->CachedResidentAvailable,
                                                        192,
                                                        CachedResidentAvailable) )
              {
                v27 = (int)CachedResidentAvailable - 192 + 1LL;
              }
              if ( !v27 )
              {
                goto LABEL_30;
              }
            }
LABEL_71:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 17280), v27);
            goto LABEL_30;
          }
        }
LABEL_72:
        v40 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 17576), -(__int64)v37);
        v41 = *(_QWORD *)(v26 + 16416);
        if ( v40 >= v41 && v40 - v37 < v41 || (v42 = *(_QWORD *)(v26 + 16408), v40 >= v42) && v40 - v37 < v42 )
        {
          MiSyncCommitSignals(v26, 0LL, CachedCommit, SchedulerAssist);
        }
      }
    }
    v27 = 1LL;
    if ( (_UNKNOWN *)v26 != &MiSystemPartition )
    {
      goto LABEL_71;
    }
    goto LABEL_27;
  }
LABEL_31:
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0
    && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0
    && *(_WORD *)(a1 + 32) == 2 )
  {
    *(_QWORD *)(a1 + 24) &= ~0x4000000000000000uLL;
    BaseResidentPage = MiGetBaseResidentPage(a1);
    v52 = (*(_QWORD *)BaseResidentPage & 0xFFFFFFFFFFLL) - 1;
    *(_QWORD *)BaseResidentPage ^= (v52 ^ *(_QWORD *)BaseResidentPage) & 0xFFFFFFFFFFLL;
    if ( BaseResidentPage != a1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v52 )
    {
      BaseResidentPage = 0LL;
    }
    v11 = BaseResidentPage;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v14 )
  {
    MiReleasePageFileInfo(v15, v14, 1);
  }
  if ( v11 )
  {
    MiFinishLargePageFree(v11, 1u, 1, 0);
  }
  if ( v12 )
  {
    MiDereferenceControlAreaProbe(v12, 1);
  }
  if ( (_UNKNOWN *)v15 != &MiSystemPartition )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 2432));
  }
}
