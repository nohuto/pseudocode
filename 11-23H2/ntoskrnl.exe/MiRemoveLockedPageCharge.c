/*
 * XREFs of MiRemoveLockedPageCharge
 * Callers:
 *     MiCanBatchHardFaultPages
 *     MiFinishHardFault
 *     MiHardFaultPageRelease
 *     MiIdealClusterPage
 *     MiMigratePfn
 *     MiPurgeBadFileOnlyPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSplitDirectMapPage
 *     MiSwapHardFaultPage
 *     MiUnlockProtoPoolPage
 *     MiWalkEntireImage
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiBadRefCount
 *     MiRestockOverCommit
 *     MiSyncCommitSignals
 */

__int64 __fastcall MiRemoveLockedPageCharge(__int64 a1)
{
  __int16 v1; // ax
  bool v3; // zf
  __int16 v4; // ax
  __int64 SchedulerAssist; // r9
  __int64 v6; // r11
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  unsigned __int64 v10; // rbx
  unsigned __int64 CachedCommit; // r8
  char v12; // al
  __int64 v13; // rsi
  __int64 v14; // r9
  struct _KPRCB *v15; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v17; // eax
  unsigned __int64 v19; // rbp
  struct _KPRCB *v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v31; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_WORD *)(a1 + 32);
  if ( !v1 )
  {
    MiBadRefCount(a1);
  }
  v3 = v1 == 1;
  v4 = v1 - 1;
  *(_WORD *)(a1 + 32) = v4;
  if ( !v3 || !_bittest64((const signed __int64 *)(a1 + 40), 0x35u) )
  {
    SchedulerAssist = *(_QWORD *)(a1 + 40);
    if ( (SchedulerAssist & 0x10000000000LL) == 0 && (SchedulerAssist & 0x20000000000000LL) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = 0;
      v8 = v6 & 0x3FFFFFFFFFFFFFFFLL;
      v9 = 0;
      v10 = 1LL;
      if ( !v4 )
      {
        v7 = 1;
        goto LABEL_10;
      }
      if ( v4 == 1 )
      {
        if ( v8 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
        {
          v9 = 1;
        }
        if ( v9 )
        {
LABEL_10:
          CachedCommit = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
          if ( CachedCommit > 0xFFFFF6BFFFFFFF78uLL || CachedCommit < 0xFFFFF68000000000uLL )
          {
            v12 = *(_BYTE *)(a1 + 35);
            if ( (v12 & 0x20) != 0 )
            {
              *(_BYTE *)(a1 + 35) = v12 & 0xDF;
              return v7;
            }
          }
          v13 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)SchedulerAssist >> 43) & 0x3FF));
          if ( SchedulerAssist < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
            || CachedCommit <= 0xFFFFF6BFFFFFFF78uLL
            && CachedCommit >= 0xFFFFF68000000000uLL
            && (*(_BYTE *)(a1 + 35) & 0x20) != 0
            || v7 && (v6 & 0x4000000000000000LL) != 0 )
          {
            v19 = 1LL;
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( !*(_QWORD *)(v13 + 16440) )
            {
              goto LABEL_72;
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 16424), &LockHandle);
            v19 = MiRestockOverCommit(v13, 1uLL);
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v26, v27);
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
                v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v3 = (v31 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
                CachedCommit = (unsigned int)v31 & *(_DWORD *)(SchedulerAssist + 20);
                *(_DWORD *)(SchedulerAssist + 20) = CachedCommit;
                if ( v3 )
                {
                  KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                }
              }
            }
            __writecr8(OldIrql);
            if ( v19 )
            {
LABEL_72:
              if ( (_UNKNOWN *)v13 == &MiSystemPartition )
              {
                v20 = KeGetCurrentPrcb();
                _m_prefetchw((const void *)&v20->CachedCommit);
                CachedCommit = v20->CachedCommit;
                if ( v19 + CachedCommit <= 0x100 )
                {
                  while ( 1 )
                  {
                    v21 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v20->CachedCommit,
                            CachedCommit + v19,
                            CachedCommit);
                    if ( v21 == CachedCommit )
                    {
                      break;
                    }
                    CachedCommit = v21;
                    if ( v21 + v19 > 0x100 )
                    {
                      goto LABEL_35;
                    }
                  }
                  v14 = 1LL;
LABEL_16:
                  v15 = KeGetCurrentPrcb();
                  CachedResidentAvailable = (int)v15->CachedResidentAvailable;
                  if ( (_DWORD)CachedResidentAvailable != -1 )
                  {
                    if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
                    {
                      do
                      {
                        v17 = _InterlockedCompareExchange(
                                (volatile signed __int32 *)&v15->CachedResidentAvailable,
                                CachedResidentAvailable + 1,
                                CachedResidentAvailable);
                        v3 = (_DWORD)CachedResidentAvailable == v17;
                        LODWORD(CachedResidentAvailable) = v17;
                        if ( v3 )
                        {
                          return v7;
                        }
                      }
                      while ( v17 != -1 && (unsigned __int64)(v17 + 1LL) <= 0x100 );
                    }
                    if ( (int)CachedResidentAvailable > 192
                      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                              (volatile signed __int32 *)&v15->CachedResidentAvailable,
                                                              192,
                                                              CachedResidentAvailable) )
                    {
                      v14 = (int)CachedResidentAvailable - 192 + 1LL;
                    }
                    v10 = v14;
                    if ( !v14 )
                    {
                      return v7;
                    }
                  }
LABEL_49:
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 17280), v10);
                  return v7;
                }
              }
LABEL_35:
              v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 17576), -(__int64)v19);
              v23 = *(_QWORD *)(v13 + 16416);
              if ( v22 >= v23 && v22 - v19 < v23 || (v24 = *(_QWORD *)(v13 + 16408), v22 >= v24) && v22 - v19 < v24 )
              {
                MiSyncCommitSignals(v13, 0LL, CachedCommit, SchedulerAssist);
              }
            }
          }
          v14 = 1LL;
          if ( (_UNKNOWN *)v13 != &MiSystemPartition )
          {
            goto LABEL_49;
          }
          goto LABEL_16;
        }
      }
      else if ( v4 == 2 && v8 && (*(_BYTE *)(a1 + 34) & 8) != 0 )
      {
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  return 1LL;
}
