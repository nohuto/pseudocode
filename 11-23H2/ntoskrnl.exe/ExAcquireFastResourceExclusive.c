/*
 * XREFs of ExAcquireFastResourceExclusive
 * Callers:
 *     ExpFastResourceLegacyAcquireExclusive
 * Callees:
 *     ExAcquireFastResourceExclusive2
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpFindFastOwnerEntryForThread
 *     ExpTryAcquireResourceExclusive
 *     ExpWaitForResource
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall ExAcquireFastResourceExclusive(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r10
  ULONG_PTR v8; // rsi
  unsigned __int8 v9; // dl
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v11; // r8
  ULONG_PTR v12; // r9
  ULONG_PTR v13; // r9
  __int64 v14; // r9
  unsigned __int8 v15; // r15
  _DWORD *SchedulerAssist; // r10
  __int64 *FastOwnerEntryForThread; // rax
  unsigned __int8 v18; // r11
  __int64 *v19; // rcx
  __int64 *v20; // rax
  char v21; // r14
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  _QWORD *v25; // r8
  _QWORD *v26; // rdx
  void *v27; // rdx
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  __int128 **v33; // rcx
  __int128 *v34; // rdx
  __int64 v35; // rax
  _QWORD *v36; // rcx
  void *v37; // rdx
  unsigned __int8 v38; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v40; // r8
  int v41; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v43; // [rsp+48h] [rbp-38h] BYREF
  __int128 v44; // [rsp+58h] [rbp-28h]
  __int128 v45; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR v46; // [rsp+78h] [rbp-8h]
  __int64 v47; // [rsp+C8h] [rbp+48h]

  v46 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFastResource2 )
  {
    return ExAcquireFastResourceExclusive2(BugCheckParameter2, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  v47 = (__int64)CurrentThread;
  v8 = 0LL;
  v9 = 2 - (a3 != 0);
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
  LODWORD(v14) = 4;
  *(_QWORD *)(a2 + 24) = BugCheckParameter2;
  *(_BYTE *)(a2 + 17) |= 4u;
  v15 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v15 != 2 )
    {
      v14 = (-1LL << (v15 + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
    CurrentThread = (struct _KTHREAD *)v47;
  }
  if ( *(char *)(BugCheckParameter2 + 26) < 0 )
  {
    FastOwnerEntryForThread = ExpFindFastOwnerEntryForThread((__int64)CurrentThread, BugCheckParameter2, 0, 0);
    if ( FastOwnerEntryForThread )
    {
      v19 = (__int64 *)FastOwnerEntryForThread[6];
      v20 = FastOwnerEntryForThread + 5;
      if ( (__int64 *)*v19 == v20 )
      {
        *(_QWORD *)a2 = v20;
        v21 = 1;
        *(_QWORD *)(a2 + 8) = v19;
        *v19 = a2;
        v20[1] = a2;
        goto LABEL_31;
      }
      goto LABEL_61;
    }
  }
  v22 = KeAbPreAcquire(BugCheckParameter2, 0LL, a3 == 0);
  v8 = v22;
  if ( v22 )
  {
    *(_BYTE *)(a2 + 16) = (2 * *(_BYTE *)(v22 + 16)) | 1;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
  v21 = ExpTryAcquireResourceExclusive(BugCheckParameter2);
  if ( v21 )
  {
    v25 = *(_QWORD **)(BugCheckParameter2 + 56);
    v26 = (_QWORD *)(a2 + 56);
    if ( *v25 != BugCheckParameter2 + 48 )
    {
      goto LABEL_61;
    }
    *v26 = BugCheckParameter2 + 48;
    *(_QWORD *)(a2 + 64) = v25;
    *v25 = v26;
    *(_QWORD *)(BugCheckParameter2 + 56) = v26;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v26, (__int64)v25, v24);
    ExpAddFastOwnerEntryToThreadList(v47, v27, 0LL, a2);
  }
  else
  {
    if ( a3 )
    {
      if ( v8 )
      {
        KeAbPreWait((__int64 *)v8);
      }
      v33 = *(__int128 ***)(BugCheckParameter2 + 56);
      v34 = (__int128 *)(a2 + 56);
      if ( *v33 == (__int128 *)(BugCheckParameter2 + 48) )
      {
        *(_QWORD *)v34 = BugCheckParameter2 + 48;
        *(_QWORD *)(a2 + 64) = v33;
        *v33 = v34;
        *(_QWORD *)(BugCheckParameter2 + 56) = v34;
        *((_QWORD *)&v45 + 1) = &v45;
        *(_BYTE *)(a2 + 19) = 1;
        ++*(_DWORD *)(BugCheckParameter2 + 76);
        *(_QWORD *)&v45 = &v45;
        v35 = *(_QWORD *)(BugCheckParameter2 + 40);
        *((_QWORD *)&v43 + 1) = 0LL;
        *((_QWORD *)&v44 + 1) = 393217LL;
        *(_QWORD *)&v44 = v47;
        v46 = v8;
        if ( v35 )
        {
          v36 = *(_QWORD **)(v35 + 8);
          if ( *v36 != v35 )
          {
            goto LABEL_61;
          }
          *((_QWORD *)&v43 + 1) = *(_QWORD *)(v35 + 8);
          v34 = &v43;
          *(_QWORD *)&v43 = v35;
          *v36 = &v43;
          *(_QWORD *)(v35 + 8) = &v43;
        }
        else
        {
          *((_QWORD *)&v43 + 1) = &v43;
          *(_QWORD *)&v43 = &v43;
          *(_QWORD *)(BugCheckParameter2 + 40) = &v43;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v34, 0LL, v24);
        ExpAddFastOwnerEntryToThreadList(v47, v37, 0LL, a2);
        if ( (_DWORD)KiIrqlFlags )
        {
          v38 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && v15 <= 0xFu && v38 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v40 = CurrentPrcb->SchedulerAssist;
            v41 = ~(unsigned __int16)(-1LL << (v15 + 1));
            v32 = (v41 & v40[5]) == 0;
            v40[5] &= v41;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v15);
        ExpWaitForResource((_DWORD *)BugCheckParameter2, (__int64)&v43, 66084, 0LL);
        *(_BYTE *)(a2 + 19) = 0;
        if ( v8 )
        {
          KeAbPreAcquire(BugCheckParameter2, v8, 0LL);
        }
        v21 = 1;
        goto LABEL_56;
      }
LABEL_61:
      __fastfail(3u);
    }
    *(_BYTE *)(a2 + 17) &= 0xFAu;
    *(_BYTE *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, 0LL, v24);
  }
  v18 = 2;
LABEL_31:
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v15 <= 0xFu && v28 >= v18 )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (v15 + 1));
      v32 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick(v29);
      }
    }
  }
  __writecr8(v15);
LABEL_56:
  if ( v8 )
  {
    if ( v21 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    else
    {
      KeAbPostReleaseEx(BugCheckParameter2, v8);
    }
  }
  return v21;
}
