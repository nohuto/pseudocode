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
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  unsigned __int64 v36; // rdi
  unsigned int v37; // r14d
  unsigned __int64 DeepFreezeStartTime; // rcx
  _DWORD *v39; // r11
  __int64 v40; // r9
  unsigned __int8 v41; // cl
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  bool v46; // zf
  unsigned __int8 v47; // cl
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  signed __int32 v51[8]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v52; // [rsp+30h] [rbp-50h]
  _QWORD v53[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v54; // [rsp+48h] [rbp-38h] BYREF
  __int64 v55; // [rsp+58h] [rbp-28h]
  __int64 retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v57; // [rsp+A0h] [rbp+20h]
  _BYTE *v58; // [rsp+B0h] [rbp+30h]

  v55 = 0LL;
  v2 = (char *)BcbVoid;
  v3 = *(_WORD *)BcbVoid;
  v54 = 0LL;
  if ( v3 != 765 && v3 != 762 )
  {
    KeBugCheckEx(0x34u, 0xF1EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = v53;
  v53[0] = BcbVoid;
  v53[1] = 0LL;
  if ( v3 == 762 )
  {
    BcbVoid = (PVOID)*((_QWORD *)BcbVoid + 2);
    v5 = (__int64 *)(v2 + 16);
  }
  v6 = *((_QWORD *)BcbVoid + 22);
  v52 = *(_QWORD *)(v6 + 536);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v58 = *(_BYTE **)(v6 + 600);
  }
  else
  {
    v58 = 0LL;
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
      v53[0] = v7;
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
      if ( CurrentThread->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v6, (__int64)CurrentThread)) != 0 )
      {
        _BitScanForward(&v13, AbEntrySummary);
        v57 = v13;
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
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v9 = (__int64)(&CurrentThread[1].Process + 12 * v57);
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
        ExpAcquireFastMutexContended(v8 + 288, (__int64 *)v9);
      }
      if ( v9 )
      {
        *(_BYTE *)(v9 + 18) = 1;
      }
      v18 = v53[0];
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
      v28 = (_BYTE *)v52;
      *(_QWORD *)&v54 = 0LL;
      v29 = (volatile __int64 *)(v52 + 768);
      *((_QWORD *)&v54 + 1) = v52 + 768;
      v30 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu )
      {
        v39 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v30 == 2 )
        {
          LODWORD(v40) = 4;
        }
        else
        {
          v40 = (-1LL << (v30 + 1)) & 4;
        }
        v39[5] |= v40;
      }
      LOBYTE(v55) = v30;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v54, v29);
      }
      else
      {
        v31 = (_QWORD *)_InterlockedExchange64(v29, (__int64)&v54);
        if ( v31 )
        {
          KxWaitForLockOwnerShip((__int64)&v54, v31);
        }
      }
      if ( !*(_DWORD *)(v8 + 112) && (*(_DWORD *)(v8 + 152) & 2) == 0 )
      {
        CcScheduleLazyWriteScan(v28, v58, 0, 0);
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
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&v54, retaddr, v33, v34);
      }
      else
      {
        _m_prefetchw(&v54);
        v35 = v54;
        if ( (_QWORD)v54 )
        {
          goto LABEL_70;
        }
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v54 + 1),
                           0LL,
                           (signed __int64)&v54) != &v54 )
        {
          v35 = KxWaitForLockChainValid((__int64 *)&v54);
LABEL_70:
          *(_QWORD *)&v54 = 0LL;
          v41 = BYTE8(v54);
          if ( ((v41 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v35 + 8), *((__int64 *)&v54 + 1))) & 4) != 0 )
          {
            _InterlockedOr(v51, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v35 + 8) >> 5) & 0x7F], 0LL));
          }
        }
      }
      v36 = (unsigned __int8)v55;
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v55 <= 0xFu && v42 >= 2u )
        {
          v43 = KeGetCurrentPrcb();
          v44 = v43->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v55 + 1));
          v46 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v46 )
          {
            KiRemoveSystemWorkPriorityKick(v43);
          }
        }
      }
      __writecr8(v36);
      if ( (*(_DWORD *)(v8 + 152) & 0x10000000) != 0 )
      {
        v37 = v27 << 12;
        DeepFreezeStartTime = KeGetCurrentThread()->Process[2].DeepFreezeStartTime;
        if ( DeepFreezeStartTime )
        {
          if ( v37 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(DeepFreezeStartTime + 8), v37);
          }
          _InterlockedExchangeAdd64((volatile signed __int64 *)(DeepFreezeStartTime + 24), 1uLL);
        }
      }
LABEL_22:
      if ( Lsn )
      {
        QuadPart = Lsn->QuadPart;
        v20 = *(_QWORD *)(v53[0] + 40LL);
        if ( !v20 || QuadPart < v20 )
        {
          *(_QWORD *)(v53[0] + 40LL) = QuadPart;
          QuadPart = Lsn->QuadPart;
        }
        v21 = *(_QWORD *)(v53[0] + 48LL);
        if ( !v21 || QuadPart > v21 )
        {
          *(_QWORD *)(v53[0] + 48LL) = QuadPart;
        }
        if ( Lsn->QuadPart > *(_QWORD *)(v8 + 264) )
        {
          *(LARGE_INTEGER *)(v8 + 264) = *Lsn;
        }
      }
      v22 = *(_QWORD *)(v53[0] + 32LL);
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
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && (unsigned __int8)v23 <= 0xFu && v47 >= 2u )
        {
          v48 = KeGetCurrentPrcb();
          v49 = v48->SchedulerAssist;
          v50 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v23 + 1));
          v46 = (v50 & v49[5]) == 0;
          v49[5] &= v50;
          if ( v46 )
          {
            KiRemoveSystemWorkPriorityKick(v48);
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
