/*
 * XREFs of CcSetDirtyPinnedData
 * Callers:
 *     CcPreparePinWrite
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcChargeDirtyPagesInternal
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     ExpAcquireFastMutexContended
 *     ExpReleaseFastMutexContended
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MmGetSessionIdEx
 */

void __stdcall CcSetDirtyPinnedData(PVOID BcbVoid, PLARGE_INTEGER Lsn)
{
  char *v2; // r8
  __int16 v3; // ax
  __int64 *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rdi
  struct _KTHREAD *CurrentThread; // r14
  volatile signed __int32 *v11; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v13; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  unsigned __int8 CurrentIrql; // r14
  __int64 v18; // rcx
  LONGLONG QuadPart; // rax
  LONGLONG v20; // rcx
  LONGLONG v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  unsigned int v27; // r14d
  _BYTE *v28; // rdi
  volatile __int64 *v29; // r8
  unsigned __int8 v30; // dl
  _QWORD *v31; // rdx
  __int64 v32; // rax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rdi
  unsigned int v35; // r14d
  unsigned __int64 DeepFreezeStartTime; // rcx
  _DWORD *v37; // r11
  __int64 v38; // r9
  unsigned __int8 Lock; // cl
  unsigned __int8 v40; // cl
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  bool v44; // zf
  unsigned __int8 v45; // cl
  struct _KPRCB *v46; // r10
  _DWORD *v47; // r9
  int v48; // eax
  signed __int32 v49[8]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v50; // [rsp+30h] [rbp-50h]
  _QWORD v51[2]; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v52; // [rsp+48h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v54; // [rsp+A0h] [rbp+20h]
  _BYTE *v55; // [rsp+B0h] [rbp+30h]

  v2 = (char *)BcbVoid;
  v3 = *(_WORD *)BcbVoid;
  memset(&v52, 0, sizeof(v52));
  if ( v3 != 765 && v3 != 762 )
  {
    KeBugCheckEx(0x34u, 0xF1EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = v51;
  v51[0] = BcbVoid;
  v51[1] = 0LL;
  if ( v3 == 762 )
  {
    BcbVoid = (PVOID)*((_QWORD *)BcbVoid + 2);
    v5 = (__int64 *)(v2 + 16);
  }
  v6 = *((_QWORD *)BcbVoid + 22);
  v50 = *(_QWORD *)(v6 + 536);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v55 = *(_BYTE **)(v6 + 600);
  }
  else
  {
    v55 = 0LL;
  }
  if ( (*(_DWORD *)(v6 + 152) & 0x1000000) != 0 && *(_QWORD *)(*(_QWORD *)(v6 + 248) + 136LL) == -1LL )
  {
    *(_QWORD *)(*(_QWORD *)(v6 + 248) + 136LL) = SharedUserData.TickCountQuad;
  }
  if ( (*(_DWORD *)(v6 + 152) & 0x200) != 0 )
  {
    v7 = *v5;
    while ( *v5 )
    {
      v51[0] = v7;
      ++v5;
      if ( (v7 & 1) != 0 )
      {
        KeBugCheckEx(0x34u, 0xF7FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      v8 = *(_QWORD *)(v7 + 176);
      v9 = 0LL;
      CurrentThread = KeGetCurrentThread();
      v11 = (volatile signed __int32 *)(v8 + 288);
      _disable();
      AbEntrySummary = CurrentThread->AbEntrySummary;
      if ( CurrentThread->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v6, CurrentThread)) != 0 )
      {
        _BitScanForward(&v13, AbEntrySummary);
        v54 = v13;
        CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v13);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v25 = *SchedulerAssist;
          do
          {
            v26 = v25;
            v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
          }
          while ( v26 != v25 );
          if ( (v25 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        v9 = (__int64)(&CurrentThread[1].Process + 12 * v54);
        if ( (unsigned __int64)v11 - qword_140C65AA8 < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v9 + 8) = SessionId;
        *(_QWORD *)v9 = (unsigned __int64)v11 & 0x7FFFFFFFFFFFFFFCLL;
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( !_interlockedbittestandreset(v11, 0) )
      {
        ExpAcquireFastMutexContended((_FAST_MUTEX *)(v8 + 288), (__int64 *)v9);
      }
      if ( v9 )
      {
        *(_BYTE *)(v9 + 18) = 1;
      }
      v18 = v51[0];
      *(_QWORD *)(v8 + 296) = KeGetCurrentThread();
      *(_DWORD *)(v8 + 336) = CurrentIrql;
      if ( *(_BYTE *)(v18 + 2) )
      {
        goto LABEL_22;
      }
      v27 = *(_DWORD *)(v18 + 4) >> 12;
      *(_BYTE *)(v18 + 2) = 1;
      if ( Lsn )
      {
        *(LARGE_INTEGER *)(v18 + 40) = *Lsn;
        *(LARGE_INTEGER *)(v18 + 48) = *Lsn;
      }
      v28 = (_BYTE *)v50;
      v52.LockQueue.Next = 0LL;
      v29 = (volatile __int64 *)(v50 + 768);
      v52.LockQueue.Lock = (unsigned __int64 *volatile)(v50 + 768);
      v30 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu )
      {
        v37 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v30 == 2 )
        {
          LODWORD(v38) = 4;
        }
        else
        {
          v38 = (-1LL << (v30 + 1)) & 4;
        }
        v37[5] |= v38;
      }
      v52.OldIrql = v30;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v52, v29);
      }
      else
      {
        v31 = (_QWORD *)_InterlockedExchange64(v29, (__int64)&v52);
        if ( v31 )
        {
          KxWaitForLockOwnerShip(&v52, v31);
        }
      }
      if ( !*(_DWORD *)(v8 + 112) && (*(_DWORD *)(v8 + 152) & 2) == 0 )
      {
        CcScheduleLazyWriteScan(v28, v55, 0, 0);
        CcInsertIntoDirtySharedCacheMapList(v8);
      }
      if ( CcEnablePerVolumeLazyWriter )
      {
        v32 = *(_QWORD *)(v8 + 600);
      }
      else
      {
        v32 = 0LL;
      }
      CcChargeDirtyPagesInternal(v8, 0LL, 0LL, v27, *(_BYTE **)(v8 + 536), v32);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented(&v52, retaddr);
      }
      else
      {
        _m_prefetchw(&v52);
        Next = (__int64)v52.LockQueue.Next;
        if ( v52.LockQueue.Next )
        {
          goto LABEL_70;
        }
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v52.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v52) != &v52 )
        {
          Next = KxWaitForLockChainValid(&v52);
LABEL_70:
          v52.LockQueue.Next = 0LL;
          Lock = (unsigned __int8)v52.LockQueue.Lock;
          if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                           (volatile __int64 *)(Next + 8),
                                           (__int64)v52.LockQueue.Lock)) & 4) != 0 )
          {
            _InterlockedOr(v49, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
          }
        }
      }
      OldIrql = v52.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && v52.OldIrql <= 0xFu && v40 >= 2u )
        {
          v41 = KeGetCurrentPrcb();
          v42 = v41->SchedulerAssist;
          v43 = ~(unsigned __int16)(-1LL << (v52.OldIrql + 1));
          v44 = (v43 & v42[5]) == 0;
          v42[5] &= v43;
          if ( v44 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v41);
          }
        }
      }
      __writecr8(OldIrql);
      if ( (*(_DWORD *)(v8 + 152) & 0x10000000) != 0 )
      {
        v35 = v27 << 12;
        DeepFreezeStartTime = KeGetCurrentThread()->Process[2].DeepFreezeStartTime;
        if ( DeepFreezeStartTime )
        {
          if ( v35 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(DeepFreezeStartTime + 8), v35);
          }
          _InterlockedExchangeAdd64((volatile signed __int64 *)(DeepFreezeStartTime + 24), 1uLL);
        }
      }
LABEL_22:
      if ( Lsn )
      {
        QuadPart = Lsn->QuadPart;
        v20 = *(_QWORD *)(v51[0] + 40LL);
        if ( !v20 || QuadPart < v20 )
        {
          *(_QWORD *)(v51[0] + 40LL) = QuadPart;
          QuadPart = Lsn->QuadPart;
        }
        v21 = *(_QWORD *)(v51[0] + 48LL);
        if ( !v21 || QuadPart > v21 )
        {
          *(_QWORD *)(v51[0] + 48LL) = QuadPart;
        }
        if ( Lsn->QuadPart > *(_QWORD *)(v8 + 264) )
        {
          *(LARGE_INTEGER *)(v8 + 264) = *Lsn;
        }
      }
      v22 = *(_QWORD *)(v51[0] + 32LL);
      if ( v22 > *(_QWORD *)(v8 + 48) )
      {
        *(_QWORD *)(v8 + 48) = v22;
      }
      v23 = *(unsigned __int8 *)(v8 + 336);
      *(_QWORD *)(v8 + 296) = 0LL;
      v24 = _InterlockedCompareExchange(v11, 1, 0);
      if ( v24 )
      {
        ExpReleaseFastMutexContended((volatile signed __int32 *)(v8 + 288), v24);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && (unsigned __int8)v23 <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v23 + 1));
          v44 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v44 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v46);
          }
        }
      }
      __writecr8(v23);
      KeAbPostRelease(v8 + 288);
      v7 = *v5;
    }
  }
  else
  {
    CcSetDirtyInMask(v6, (__int64 *)v2 + 1, *((_DWORD *)v2 + 1), 0LL);
  }
}
