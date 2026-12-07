/*
 * XREFs of ExAcquireFastResourceShared
 * Callers:
 *     ExpFastResourceLegacyAcquireShared
 * Callees:
 *     ExAcquireFastResourceShared2
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpTryAcquireResourceShared
 *     ExpWaitForResource
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MmGetSessionIdEx
 *     RtlInsertHeadCircularList
 */

char __fastcall ExAcquireFastResourceShared(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r10
  ULONG_PTR v7; // r14
  unsigned __int8 v8; // dl
  __int64 CurrentIrql; // rcx
  struct _KTHREAD *v10; // r8
  ULONG_PTR v11; // r9
  ULONG_PTR v12; // r9
  unsigned __int8 v13; // r12
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  unsigned __int64 *SparePtr; // rax
  struct _KTHREAD *v17; // r15
  unsigned int AbEntrySummary; // eax
  unsigned int v19; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v21; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  int SessionId; // eax
  ULONG_PTR *v25; // rcx
  _QWORD *v26; // rax
  char v27; // r15
  _QWORD *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rax
  unsigned __int8 v35; // cl
  ULONG_PTR *p_Spare19; // rax
  struct _KTHREAD **v37; // rcx
  unsigned __int8 v38; // cl
  struct _KPRCB *v39; // r9
  _DWORD *v40; // r8
  int v41; // eax
  bool v42; // zf
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // r15
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  void *v49; // rdx
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  signed __int32 v54[8]; // [rsp+0h] [rbp-69h] BYREF
  struct _KTHREAD *v55; // [rsp+30h] [rbp-39h]
  __int128 v56; // [rsp+40h] [rbp-29h] BYREF
  __int64 v57; // [rsp+50h] [rbp-19h]
  __int128 v58; // [rsp+58h] [rbp-11h] BYREF
  __int128 v59; // [rsp+68h] [rbp-1h]
  __int128 v60; // [rsp+78h] [rbp+Fh] BYREF
  ULONG_PTR v61; // [rsp+88h] [rbp+1Fh]
  __int64 retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v64; // [rsp+E8h] [rbp+7Fh]

  v58 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v56 = 0LL;
  if ( FeatureFastResource2 )
  {
    return ExAcquireFastResourceShared2((_WORD *)BugCheckParameter2, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  v55 = CurrentThread;
  v8 = (a3 == 0) + 1;
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = KeGetCurrentThread();
  if ( (unsigned __int8)CurrentIrql > v8 )
  {
    KeBugCheckEx(0x1C6u, 0LL, (unsigned __int8)CurrentIrql, v8, 0LL);
  }
  if ( (unsigned __int8)CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v10->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !(_BYTE)CurrentIrql && (v10->MiscFlags & 0x400) == 0 && !v10->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v11 = *(_QWORD *)(a2 + 32);
  if ( (struct _KTHREAD *)v11 != v10 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, v11, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 )
  {
    KeBugCheckEx(0x1C6u, 2uLL, a2, v12, 0LL);
  }
  *(_BYTE *)(a2 + 17) &= ~4u;
  *(_QWORD *)(a2 + 24) = BugCheckParameter2;
  v13 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v13 == 2 )
    {
      LODWORD(v15) = 4;
    }
    else
    {
      CurrentIrql = (unsigned int)v13 + 1;
      v15 = (-1LL << (v13 + 1)) & 4;
    }
    SchedulerAssist[5] |= v15;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 64) )
  {
    CurrentIrql = (__int64)&CurrentThread[1].WaitBlock[3].SparePtr;
    SparePtr = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( SparePtr != &CurrentThread[1].Spare19 )
    {
      while ( SparePtr[3] != BugCheckParameter2 )
      {
        SparePtr = (unsigned __int64 *)*SparePtr;
        if ( SparePtr == (unsigned __int64 *)CurrentIrql )
        {
          goto LABEL_24;
        }
      }
      if ( SparePtr )
      {
        v25 = (ULONG_PTR *)SparePtr[6];
        v26 = SparePtr + 5;
        if ( (_QWORD *)*v25 == v26 )
        {
          *(_QWORD *)a2 = v26;
          v27 = 1;
          *(_QWORD *)(a2 + 8) = v25;
          *v25 = a2;
          v26[1] = a2;
          goto LABEL_57;
        }
LABEL_68:
        __fastfail(3u);
      }
    }
  }
LABEL_24:
  v17 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v17->AbEntrySummary;
  if ( v17->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(CurrentIrql, (__int64)v17)) != 0 )
  {
    _BitScanForward(&v19, AbEntrySummary);
    v64 = v19;
    v17->AbEntrySummary = AbEntrySummary & ~(1 << v19);
    CurrentPrcb = KeGetCurrentPrcb();
    v21 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v21 )
    {
      _m_prefetchw(v21);
      v22 = *v21;
      do
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(v21, v22 & 0xFFDFFFFF, v22);
      }
      while ( v23 != v22 );
      if ( (v22 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v7 = (ULONG_PTR)(&v17[1].Process + 12 * v64);
    if ( BugCheckParameter2 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v17->ApcState.Process);
    }
    *(_DWORD *)(v7 + 8) = SessionId;
    *(_QWORD *)v7 = BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( v7 )
  {
    *(_BYTE *)(a2 + 16) = (2 * *(_BYTE *)(v7 + 16)) | 1;
  }
  *(_QWORD *)&v56 = 0LL;
  *((_QWORD *)&v56 + 1) = BugCheckParameter2 + 96;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v56, (volatile __int64 *)(BugCheckParameter2 + 96));
  }
  else
  {
    v28 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(BugCheckParameter2 + 96), (__int64)&v56);
    if ( v28 )
    {
      KxWaitForLockOwnerShip((__int64)&v56, v28);
    }
  }
  v27 = ExpTryAcquireResourceShared(BugCheckParameter2);
  if ( v27 )
  {
    v32 = *(_QWORD **)(BugCheckParameter2 + 56);
    v33 = (_QWORD *)(a2 + 56);
    if ( *v32 != BugCheckParameter2 + 48 )
    {
      goto LABEL_68;
    }
    *v33 = BugCheckParameter2 + 48;
    *(_QWORD *)(a2 + 64) = v32;
    *v32 = v33;
    *(_QWORD *)(BugCheckParameter2 + 56) = v33;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)&v56, retaddr, v30, v31);
LABEL_53:
      *(_BYTE *)(a2 + 18) = 1;
      *(_QWORD *)(a2 + 48) = a2 + 40;
      *(_QWORD *)(a2 + 40) = a2 + 40;
      p_Spare19 = &v55[1].Spare19;
      v37 = (struct _KTHREAD **)v55[1].WaitBlock[3].SparePtr;
      if ( v37[1] != (struct _KTHREAD *)&v55[1].Spare19 )
      {
        goto LABEL_68;
      }
      *(_QWORD *)a2 = v37;
      *(_QWORD *)(a2 + 8) = p_Spare19;
      v37[1] = (struct _KTHREAD *)a2;
      *p_Spare19 = a2;
      goto LABEL_57;
    }
    _m_prefetchw(&v56);
    v34 = v56;
    if ( !(_QWORD)v56 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v56 + 1), 0LL, (signed __int64)&v56) == &v56 )
      {
        goto LABEL_53;
      }
      v34 = KxWaitForLockChainValid((__int64 *)&v56);
    }
    *(_QWORD *)&v56 = 0LL;
    v35 = BYTE8(v56);
    if ( ((v35 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v34 + 8), *((__int64 *)&v56 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v54, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v34 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_53;
  }
  if ( a3 )
  {
    if ( v7 )
    {
      KeAbPreWait((__int64 *)v7);
    }
    v43 = *(_QWORD **)(BugCheckParameter2 + 56);
    v44 = (_QWORD *)(a2 + 56);
    if ( *v43 == BugCheckParameter2 + 48 )
    {
      v45 = (__int64)v55;
      *v44 = BugCheckParameter2 + 48;
      *(_QWORD *)(a2 + 64) = v43;
      *v43 = v44;
      *(_QWORD *)(BugCheckParameter2 + 56) = v44;
      ++*(_DWORD *)(BugCheckParameter2 + 72);
      *((_QWORD *)&v60 + 1) = &v60;
      *(_QWORD *)&v60 = &v60;
      *((_QWORD *)&v58 + 1) = 0LL;
      *((_QWORD *)&v59 + 1) = 393217LL;
      *(_QWORD *)&v59 = v45;
      v61 = v7;
      RtlInsertHeadCircularList((__int64 *)(BugCheckParameter2 + 32), &v58);
      *(_BYTE *)(a2 + 19) = 1;
      KxReleaseQueuedSpinLock((signed __int64)&v56, v46, v47, v48);
      ExpAddFastOwnerEntryToThreadList(v45, v49, 0LL, a2);
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && v13 <= 0xFu && v50 >= 2u )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << (v13 + 1));
          v42 = (v53 & v52[5]) == 0;
          v52[5] &= v53;
          if ( v42 )
          {
            KiRemoveSystemWorkPriorityKick(v51);
          }
        }
      }
      __writecr8(v13);
      ExpWaitForResource((_DWORD *)BugCheckParameter2, (__int64)&v58, 66116, 0LL);
      *(_BYTE *)(a2 + 19) = 0;
      if ( v7 )
      {
        KeAbPreAcquire(BugCheckParameter2, v7, 0LL);
      }
      v27 = 1;
      goto LABEL_79;
    }
    goto LABEL_68;
  }
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&v56, v29, v30, v31);
LABEL_57:
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && v13 <= 0xFu && v38 >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << (v13 + 1));
      v42 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v42 )
      {
        KiRemoveSystemWorkPriorityKick(v39);
      }
    }
  }
  __writecr8(v13);
LABEL_79:
  if ( v7 )
  {
    if ( v27 )
    {
      *(_BYTE *)(v7 + 18) = 1;
    }
    else
    {
      KeAbPostReleaseEx(BugCheckParameter2, v7);
    }
  }
  return v27;
}
