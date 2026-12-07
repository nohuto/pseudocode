/*
 * XREFs of CcCanIWriteStreamEx
 * Callers:
 *     CcCanIWrite
 *     CcCanIWriteStream
 *     CcCopyWriteWontFlush
 *     CcForceWriteThrough
 *     CcMapAndCopyInToCache
 *     CcNotifyOfMappedWrite
 *     CcPostDeferredWrites
 *     CcShouldLazyWriteCacheMap
 * Callees:
 *     CcIsFileObjectDirectMapped
 *     KeAcquireInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MiSufficientAvailablePages
 *     MmEnoughMemoryForWrite
 */

bool __fastcall CcCanIWriteStreamEx(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        _BYTE *a7)
{
  char v7; // si
  int v8; // eax
  _QWORD *v9; // r10
  _QWORD *v10; // r11
  unsigned int v11; // edi
  unsigned __int128 v12; // rax
  unsigned int v13; // r14d
  volatile __int64 *v14; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r13
  char v18; // r12
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rbx
  _QWORD *v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  _DWORD *SchedulerAssist; // r13
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  bool v29; // r14
  unsigned __int8 Lock; // cl
  unsigned __int64 v31; // r8
  unsigned __int8 v32; // cl
  struct _KPRCB *CurrentPrcb; // r10
  bool v34; // zf
  int v35; // eax
  unsigned __int64 v36; // rdi
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r9
  _DWORD *v39; // r8
  int v40; // eax
  unsigned __int16 **v41; // r8
  unsigned __int16 *v42; // r9
  unsigned int v43; // r10d
  signed __int32 v44[8]; // [rsp+0h] [rbp-68h] BYREF
  _QWORD *v45; // [rsp+20h] [rbp-48h]
  _QWORD *v46; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int128 v48; // [rsp+48h] [rbp-20h]
  __int64 v49; // [rsp+58h] [rbp-10h]
  __int64 retaddr; // [rsp+A8h] [rbp+40h]
  unsigned __int64 v52; // [rsp+C0h] [rbp+58h]
  char v53; // [rsp+C8h] [rbp+60h]

  v52 = a3;
  v7 = 0;
  v53 = 0;
  v8 = 0;
  v49 = 0LL;
  v48 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    v9 = (_QWORD *)(a2 + 992);
    v10 = (_QWORD *)(a2 + 1016);
  }
  else
  {
    v9 = (_QWORD *)(a1 + 1056);
    v10 = (_QWORD *)(a1 + 1080);
  }
  v46 = v10;
  v45 = v9;
  if ( a7 )
  {
    *a7 = 0;
  }
  v11 = 0x1000000;
  if ( (unsigned int)a4 <= 0x1000000 )
  {
    v11 = a4;
    if ( (a4 & 0xFFF) != 0 )
    {
      v8 = 1;
    }
  }
  *((_QWORD *)&v12 + 1) = a6;
  v13 = v8 + (v11 >> 12);
  if ( (a6 & 8) == 0 )
  {
    v14 = (volatile __int64 *)(a1 + 768);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 768);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v26) = 4;
      }
      else
      {
        v26 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      a4 = (unsigned int)v26 | SchedulerAssist[5];
      SchedulerAssist[5] = a4;
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v14);
    }
    else
    {
      v16 = (_QWORD *)_InterlockedExchange64(v14, (__int64)&LockHandle);
      if ( !v16 )
      {
LABEL_12:
        a3 = v52;
        *((_QWORD *)&v12 + 1) = a6;
        goto LABEL_13;
      }
      KxWaitForLockOwnerShip((__int64)&LockHandle, v16);
    }
    v10 = v46;
    v9 = v45;
    goto LABEL_12;
  }
LABEL_13:
  v17 = v13 + (unsigned __int64)(((a5 & 0xFFF) != 0) + (a5 >> 12));
  if ( v17 + *v9 < *v10
    || (v18 = 1, a3)
    && (LOBYTE(v12) = CcIsFileObjectDirectMapped(a3, DWORD2(v12) | 1u, a3, a4), v9 = v45, v10 = v46, (v53 = v12) != 0) )
  {
    v18 = 0;
  }
  if ( a7 )
  {
    if ( CcAzure_SoftThrottleLargeWriteAtPct )
    {
      if ( CcAzure_LargeWriteSize )
      {
        if ( v11 )
        {
          if ( v11 >= CcAzure_LargeWriteSize )
          {
            v31 = *v10 * (unsigned int)CcAzure_SoftThrottleLargeWriteAtPct;
            v12 = v31 * (unsigned __int128)0x47AE147AE147AE15uLL;
            a3 = v31 / 0x64;
            if ( v17 + *v9 >= a3 )
            {
              *a7 = 1;
            }
          }
        }
      }
    }
  }
  if ( (a6 & 8) != 0 )
  {
    goto LABEL_23;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
  {
    _m_prefetchw(&LockHandle);
    Next = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      a3 = 0LL;
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
        goto LABEL_21;
      }
      Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    *((_QWORD *)&v12 + 1) = Next + 8;
    a3 = 0LL;
    LockHandle.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                     (volatile __int64 *)(Next + 8),
                                     (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v44, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[(*((_QWORD *)&v12 + 1) >> 5) & 0x7FLL], 0LL));
    }
    goto LABEL_21;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, a3, a4);
LABEL_21:
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && LockHandle.OldIrql <= 0xFu && v32 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      a4 = (__int64)CurrentPrcb->SchedulerAssist;
      *((_QWORD *)&v12 + 1) = -1LL << (LockHandle.OldIrql + 1);
      LODWORD(v12) = ~WORD4(v12);
      v34 = ((unsigned int)v12 & *(_DWORD *)(a4 + 20)) == 0;
      a3 = (unsigned int)v12 & *(_DWORD *)(a4 + 20);
      *(_DWORD *)(a4 + 20) = a3;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
LABEL_23:
  v21 = 0LL;
  if ( v53 || !v52 )
  {
    goto LABEL_47;
  }
  if ( (a6 & 0xA) == 0 && (*(_BYTE *)(*(_QWORD *)(v52 + 24) + 4LL) & 4) == 0 && !v18 )
  {
    goto LABEL_28;
  }
  if ( (a6 & 8) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  }
  v21 = *(_QWORD **)(v52 + 40);
  if ( v21 )
  {
    v27 = v21[1];
    if ( v27 )
    {
      v28 = *(_DWORD *)(v27 + 272);
      v29 = v28 && (v35 = *(_DWORD *)(v27 + 112)) != 0 && v13 + v35 > v28;
      if ( *(_QWORD *)(*(_QWORD *)(v27 + 512) + 32LL) <= (unsigned __int64)(unsigned int)CcMaxLazyWritePages
        && (a6 & 4) == 0 )
      {
        v18 = 0;
      }
    }
    else
    {
      v29 = 0;
    }
    v7 = MmEnoughMemoryForWrite(v21);
  }
  else
  {
    v29 = 0;
  }
  if ( (a6 & 8) == 0 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, *((__int64 *)&v12 + 1), a3, a4);
    v36 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v37 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && LockHandle.OldIrql <= 0xFu && v37 >= 2u )
      {
        v38 = KeGetCurrentPrcb();
        v39 = v38->SchedulerAssist;
        v40 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v34 = (v40 & v39[5]) == 0;
        v39[5] &= v40;
        if ( v34 )
        {
          KiRemoveSystemWorkPriorityKick(v38);
        }
      }
    }
    __writecr8(v36);
  }
  if ( !v29 )
  {
LABEL_47:
    if ( !v18 )
    {
      if ( v21 )
      {
        return v7 != 0;
      }
LABEL_28:
      v22 = qword_140C6F840;
      v7 = 0;
      v23 = 450LL;
      if ( (_BYTE)dword_140D1D1EC )
      {
        v23 = 0x4000LL;
      }
      if ( qword_140C6F840 < v23 )
      {
        v41 = (unsigned __int16 **)&unk_140C6CF98;
        while ( 1 )
        {
          v42 = *v41;
          v43 = 0;
          if ( dword_140C65BBC )
          {
            break;
          }
LABEL_94:
          if ( (__int64)++v41 > (__int64)&qword_140C6CFA0 )
          {
            if ( qword_140C6F9C0 < (unsigned __int64)(qword_140C6FAA0 + 800) )
            {
              v7 = (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, 0x50uLL) != 0;
            }
            return v7 != 0;
          }
        }
        while ( 1 )
        {
          v22 += *v42;
          if ( v22 >= v23 )
          {
            break;
          }
          ++v43;
          v42 += 8;
          if ( v43 >= dword_140C65BBC )
          {
            goto LABEL_94;
          }
        }
      }
      v7 = 1;
      return v7 != 0;
    }
  }
  return 0;
}
