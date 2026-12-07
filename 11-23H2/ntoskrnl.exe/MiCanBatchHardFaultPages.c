/*
 * XREFs of MiCanBatchHardFaultPages
 * Callers:
 *     MiAddPageToInsertList
 *     MiUnlockMdlWritePages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAreChargesNeededToLockPage
 *     MiCheckSlabPfnBitmap
 *     MiIsPageEligibleForProtectedStandby
 *     MiIsPfnCommitNotCharged
 *     MiRemoveLockedPageCharge
 *     MiRestockOverCommit
 *     MiSyncCommitSignals
 */

__int64 __fastcall MiCanBatchHardFaultPages(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // eax
  __int64 v6; // rcx
  char v7; // r11
  _QWORD *v8; // rcx
  __int16 v9; // r9
  unsigned __int64 v10; // rsi
  __int64 v11; // r10
  __int64 SchedulerAssist; // r9
  char v13; // r11
  unsigned __int64 CachedCommit; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  struct _KPRCB *v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  struct _KPRCB *v24; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v26; // zf
  signed __int32 v27; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v35; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v5 = *(_DWORD *)(*a1 + 112LL);
  if ( (v5 & 1) != 0 && HIWORD(v5) )
  {
    *(_WORD *)(v2 + 114) = HIWORD(v5) - 1;
  }
  *(_BYTE *)(a2 + 34) &= ~0x20u;
  *(_QWORD *)a2 = 0LL;
  v6 = a1[7];
  if ( v6 && !MiIsPageEligibleForProtectedStandby(v6, a2) )
  {
    return 2LL;
  }
  if ( (*(_BYTE *)(a2 + 34) & 0x18) != 0 )
  {
    return 2LL;
  }
  if ( (unsigned int)MiCheckSlabPfnBitmap(a2, 1LL, 0) )
  {
    return 2LL;
  }
  v7 = *(_BYTE *)(a2 + 35);
  if ( (v7 & 0x40) != 0 )
  {
    return 2LL;
  }
  if ( (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 2LL;
  }
  if ( (v7 & 0x10) != 0 )
  {
    return 2LL;
  }
  if ( *(int *)(v2 + 80) < 0 )
  {
    return 2LL;
  }
  v8 = (_QWORD *)a1[2];
  if ( (unsigned __int64)v8 >= a1[3] )
  {
    return 2LL;
  }
  if ( (*(_DWORD *)(v2 + 192) & 0x8000) != 0 )
  {
    *v8 |= 0x8000000000000000uLL;
    return 0LL;
  }
  v9 = *(_WORD *)(a2 + 32);
  if ( v9 == 1 )
  {
    v10 = *(_QWORD *)(a2 + 40);
    v11 = (v10 >> 53) & 1;
    if ( ((v10 >> 53) & 1) != 0 || (*(_WORD *)(a2 + 32) = 0, (unsigned int)MiAreChargesNeededToLockPage(a2)) )
    {
      *(_WORD *)(a2 + 32) = v9 - 1;
      if ( v9 == 1 && v11 || !(unsigned int)MiAreChargesNeededToLockPage(a2) )
      {
        return 1LL;
      }
      CachedCommit = 0xFFFFF68000000000uLL;
      v15 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
      if ( (v15 > 0xFFFFF6BFFFFFFF78uLL || v15 < 0xFFFFF68000000000uLL) && (v13 & 0x20) != 0 )
      {
        *(_BYTE *)(a2 + 35) = v13 & 0xDF;
        return 1LL;
      }
      v16 = *(_QWORD *)(qword_140C67488 + 8 * ((v10 >> 43) & 0x3FF));
      if ( (v10 & 0x8000000000000000uLL) != 0LL && (*(_DWORD *)(a2 + 16) & 0x400LL) != 0
        || (unsigned int)MiIsPfnCommitNotCharged(a2) )
      {
        v17 = 1LL;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( !*(_QWORD *)(v16 + 16440) )
        {
          goto LABEL_70;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 16424), &LockHandle);
        v17 = MiRestockOverCommit(v16, 1uLL);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v29, v30, v31);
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
            v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v26 = (v35 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
            CachedCommit = (unsigned int)v35 & *(_DWORD *)(SchedulerAssist + 20);
            *(_DWORD *)(SchedulerAssist + 20) = CachedCommit;
            if ( v26 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( v17 )
        {
LABEL_70:
          if ( (_UNKNOWN *)v16 == &MiSystemPartition )
          {
            v18 = KeGetCurrentPrcb();
            _m_prefetchw((const void *)&v18->CachedCommit);
            CachedCommit = v18->CachedCommit;
            if ( v17 + CachedCommit <= 0x100 )
            {
              while ( 1 )
              {
                v19 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)&v18->CachedCommit,
                        v17 + CachedCommit,
                        CachedCommit);
                if ( v19 == CachedCommit )
                {
                  break;
                }
                CachedCommit = v19;
                if ( v19 + v17 > 0x100 )
                {
                  goto LABEL_28;
                }
              }
              v20 = 1LL;
LABEL_31:
              v24 = KeGetCurrentPrcb();
              CachedResidentAvailable = (int)v24->CachedResidentAvailable;
              if ( (_DWORD)CachedResidentAvailable == -1 )
              {
                v20 = 1LL;
              }
              else
              {
                if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
                {
                  do
                  {
                    v27 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v24->CachedResidentAvailable,
                            CachedResidentAvailable + 1,
                            CachedResidentAvailable);
                    v26 = (_DWORD)CachedResidentAvailable == v27;
                    LODWORD(CachedResidentAvailable) = v27;
                    if ( v26 )
                    {
                      return 1LL;
                    }
                  }
                  while ( v27 != -1 && (unsigned __int64)(v27 + 1LL) <= 0x100 );
                }
                if ( (int)CachedResidentAvailable > 192
                  && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                          (volatile signed __int32 *)&v24->CachedResidentAvailable,
                                                          192,
                                                          CachedResidentAvailable) )
                {
                  v20 = (int)CachedResidentAvailable - 192 + 1LL;
                }
                if ( !v20 )
                {
                  return 1LL;
                }
              }
LABEL_41:
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 17280), v20);
              return 1LL;
            }
          }
LABEL_28:
          v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 17576), -(__int64)v17);
          v22 = *(_QWORD *)(v16 + 16416);
          if ( v21 >= v22 && v21 - v17 < v22 || (v23 = *(_QWORD *)(v16 + 16408), v21 >= v23) && v21 - v17 < v23 )
          {
            MiSyncCommitSignals(v16, 0LL, CachedCommit, SchedulerAssist);
          }
        }
      }
      v20 = 1LL;
      if ( (_UNKNOWN *)v16 != &MiSystemPartition )
      {
        goto LABEL_41;
      }
      goto LABEL_31;
    }
    *(_WORD *)(a2 + 32) = v9;
    return 2LL;
  }
  MiRemoveLockedPageCharge(a2);
  return 0LL;
}
