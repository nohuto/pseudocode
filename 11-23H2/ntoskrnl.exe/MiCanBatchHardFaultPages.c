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
  char v12; // r11
  unsigned __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  struct _KPRCB *v16; // rdx
  __int64 CachedCommit; // r8
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  struct _KPRCB *v23; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v25; // zf
  signed __int32 v26; // eax
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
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
      v13 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
      if ( (v13 > 0xFFFFF6BFFFFFFF78uLL || v13 < 0xFFFFF68000000000uLL) && (v12 & 0x20) != 0 )
      {
        *(_BYTE *)(a2 + 35) = v12 & 0xDF;
        return 1LL;
      }
      v14 = *(_QWORD *)(qword_140C67488 + 8 * ((v10 >> 43) & 0x3FF));
      if ( (v10 & 0x8000000000000000uLL) != 0LL && (*(_DWORD *)(a2 + 16) & 0x400LL) != 0
        || (unsigned int)MiIsPfnCommitNotCharged(a2) )
      {
        v15 = 1LL;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( !*(_QWORD *)(v14 + 16440) )
        {
          goto LABEL_70;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 16424), &LockHandle);
        v15 = MiRestockOverCommit(v14, 1uLL);
        KxReleaseQueuedSpinLock(&LockHandle);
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
            v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v25 = (v32 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v32;
            if ( v25 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( v15 )
        {
LABEL_70:
          if ( (unsigned __int16 *)v14 == MiSystemPartition )
          {
            v16 = KeGetCurrentPrcb();
            _m_prefetchw((const void *)&v16->CachedCommit);
            CachedCommit = v16->CachedCommit;
            if ( v15 + CachedCommit <= 0x100 )
            {
              while ( 1 )
              {
                v18 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)&v16->CachedCommit,
                        v15 + CachedCommit,
                        CachedCommit);
                if ( v18 == CachedCommit )
                {
                  break;
                }
                CachedCommit = v18;
                if ( v18 + v15 > 0x100 )
                {
                  goto LABEL_28;
                }
              }
              v19 = 1LL;
LABEL_31:
              v23 = KeGetCurrentPrcb();
              CachedResidentAvailable = (int)v23->CachedResidentAvailable;
              if ( (_DWORD)CachedResidentAvailable == -1 )
              {
                v19 = 1LL;
              }
              else
              {
                if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
                {
                  do
                  {
                    v26 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v23->CachedResidentAvailable,
                            CachedResidentAvailable + 1,
                            CachedResidentAvailable);
                    v25 = (_DWORD)CachedResidentAvailable == v26;
                    LODWORD(CachedResidentAvailable) = v26;
                    if ( v25 )
                    {
                      return 1LL;
                    }
                  }
                  while ( v26 != -1 && (unsigned __int64)(v26 + 1LL) <= 0x100 );
                }
                if ( (int)CachedResidentAvailable > 192
                  && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                          (volatile signed __int32 *)&v23->CachedResidentAvailable,
                                                          192,
                                                          CachedResidentAvailable) )
                {
                  v19 = (int)CachedResidentAvailable - 192 + 1LL;
                }
                if ( !v19 )
                {
                  return 1LL;
                }
              }
LABEL_41:
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 17280), v19);
              return 1LL;
            }
          }
LABEL_28:
          v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 17576), -(__int64)v15);
          v21 = *(_QWORD *)(v14 + 16416);
          if ( v20 >= v21 && v20 - v15 < v21 || (v22 = *(_QWORD *)(v14 + 16408), v20 >= v22) && v20 - v15 < v22 )
          {
            MiSyncCommitSignals(v14, 0);
          }
        }
      }
      v19 = 1LL;
      if ( (unsigned __int16 *)v14 != MiSystemPartition )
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
