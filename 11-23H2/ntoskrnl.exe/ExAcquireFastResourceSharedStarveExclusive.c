/*
 * XREFs of ExAcquireFastResourceSharedStarveExclusive
 * Callers:
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callees:
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpTryAcquireResourceSharedStarveExclusive
 *     ExpWaitForResource
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlInsertHeadCircularList
 */

char __fastcall ExAcquireFastResourceSharedStarveExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r10
  ULONG_PTR v8; // rsi
  unsigned __int8 v9; // cl
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *v11; // r8
  ULONG_PTR v12; // r9
  ULONG_PTR v13; // r9
  unsigned __int8 v14; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v16; // rdx
  unsigned __int64 *SparePtr; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // r14
  _QWORD *v23; // r8
  _QWORD *v24; // rdx
  void *v25; // rdx
  ULONG_PTR *v26; // rcx
  _QWORD *v27; // rax
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  void *v38; // rdx
  unsigned __int8 v39; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v41; // r8
  int v42; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-19h] BYREF
  __int128 v44; // [rsp+48h] [rbp-1h] BYREF
  __int128 v45; // [rsp+58h] [rbp+Fh]
  __int128 v46; // [rsp+68h] [rbp+1Fh] BYREF
  ULONG_PTR v47; // [rsp+78h] [rbp+2Fh]
  __int64 v48; // [rsp+C8h] [rbp+7Fh]

  v47 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFastResource2 )
  {
    return ExAcquireFastResourceSharedStarveExclusive2((_WORD *)BugCheckParameter2, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v48 = (__int64)CurrentThread;
  v9 = (a3 == 0) + 1;
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v11 = KeGetCurrentThread();
  if ( CurrentIrql > v9 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v9, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v11->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (v11->MiscFlags & 0x400) == 0 && !v11->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( (struct _KTHREAD *)v12 != v11 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, v12, 0LL);
  }
  v13 = *(_QWORD *)(a2 + 24);
  if ( v13 )
  {
    KeBugCheckEx(0x1C6u, 2uLL, a2, v13, 0LL);
  }
  *(_BYTE *)(a2 + 17) &= ~4u;
  *(_QWORD *)(a2 + 24) = BugCheckParameter2;
  v14 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v14 == 2 )
    {
      LODWORD(v16) = 4;
    }
    else
    {
      v16 = (-1LL << (v14 + 1)) & 4;
    }
    SchedulerAssist[5] |= v16;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 64) )
  {
    SparePtr = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( SparePtr != &CurrentThread[1].Spare19 )
    {
      while ( SparePtr[3] != BugCheckParameter2 )
      {
        SparePtr = (unsigned __int64 *)*SparePtr;
        if ( SparePtr == &CurrentThread[1].Spare19 )
        {
          goto LABEL_24;
        }
      }
      if ( SparePtr )
      {
        v26 = (ULONG_PTR *)SparePtr[6];
        v27 = SparePtr + 5;
        if ( (_QWORD *)*v26 == v27 )
        {
          *(_QWORD *)a2 = v27;
          v22 = 1;
          *(_QWORD *)(a2 + 8) = v26;
          *v26 = a2;
          v27[1] = a2;
          goto LABEL_34;
        }
LABEL_45:
        __fastfail(3u);
      }
    }
  }
LABEL_24:
  v18 = KeAbPreAcquire(BugCheckParameter2, 0LL);
  v8 = v18;
  if ( v18 )
  {
    *(_BYTE *)(a2 + 16) = (2 * *(_BYTE *)(v18 + 16)) | 1;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
  v22 = ExpTryAcquireResourceSharedStarveExclusive(BugCheckParameter2);
  if ( v22 )
  {
    v23 = *(_QWORD **)(BugCheckParameter2 + 56);
    v24 = (_QWORD *)(a2 + 56);
    if ( *v23 == BugCheckParameter2 + 48 )
    {
      *v24 = BugCheckParameter2 + 48;
      *(_QWORD *)(a2 + 64) = v23;
      *v23 = v24;
      *(_QWORD *)(BugCheckParameter2 + 56) = v24;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v24, (__int64)v23, v21);
      ExpAddFastOwnerEntryToThreadList(v48, v25, 0LL, a2);
      goto LABEL_34;
    }
    goto LABEL_45;
  }
  if ( a3 )
  {
    if ( v8 )
    {
      KeAbPreWait((__int64 *)v8);
    }
    v33 = *(_QWORD **)(BugCheckParameter2 + 56);
    v34 = (_QWORD *)(a2 + 56);
    if ( *v33 == BugCheckParameter2 + 48 )
    {
      *v34 = BugCheckParameter2 + 48;
      *(_QWORD *)(a2 + 64) = v33;
      *v33 = v34;
      *(_QWORD *)(BugCheckParameter2 + 56) = v34;
      ++*(_DWORD *)(BugCheckParameter2 + 72);
      *((_QWORD *)&v44 + 1) = 0LL;
      *((_QWORD *)&v46 + 1) = &v46;
      *(_QWORD *)&v46 = &v46;
      *((_QWORD *)&v45 + 1) = 393217LL;
      *(_QWORD *)&v45 = v48;
      v47 = v8;
      RtlInsertHeadCircularList((__int64 *)(BugCheckParameter2 + 32), &v44);
      *(_BYTE *)(a2 + 19) = 1;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v35, v36, v37);
      ExpAddFastOwnerEntryToThreadList(v48, v38, 0LL, a2);
      if ( (_DWORD)KiIrqlFlags )
      {
        v39 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v14 <= 0xFu && v39 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v41 = CurrentPrcb->SchedulerAssist;
          v42 = ~(unsigned __int16)(-1LL << (v14 + 1));
          v32 = (v42 & v41[5]) == 0;
          v41[5] &= v42;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v14);
      ExpWaitForResource((_DWORD *)BugCheckParameter2, (__int64)&v44, 66116, 0LL);
      *(_BYTE *)(a2 + 19) = 0;
      if ( v8 )
      {
        KeAbPreAcquire(BugCheckParameter2, v8);
      }
      v22 = 1;
      goto LABEL_56;
    }
    goto LABEL_45;
  }
  *(_BYTE *)(a2 + 17) &= 0xFAu;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
LABEL_34:
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v14 <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (v14 + 1));
      v32 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
  }
  __writecr8(v14);
LABEL_56:
  if ( v8 )
  {
    if ( v22 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    else
    {
      KeAbPostReleaseEx(BugCheckParameter2, v8);
    }
  }
  return v22;
}
