/*
 * XREFs of CcSetLogHandleForFileEx
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     ObfReferenceObjectWithTag
 */

void __fastcall CcSetLogHandleForFileEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID Object)
{
  __int64 v6; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  bool v16; // zf
  __int64 v17; // rax
  __int64 **v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // rbx
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // rcx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v41; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-99h] BYREF
  __int64 v43; // [rsp+48h] [rbp-81h]
  _KLOCK_QUEUE_HANDLE v44; // [rsp+50h] [rbp-79h] BYREF
  _OWORD v45[10]; // [rsp+68h] [rbp-61h] BYREF

  v43 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  memset(&v44, 0, sizeof(v44));
  v9 = *(_QWORD *)(v6 + 8);
  if ( !*(_DWORD *)(v9 + 4) )
  {
    KeBugCheckEx(0x34u, 0x327uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v10 = *(_QWORD **)(v9 + 536);
  if ( (*(_DWORD *)(v9 + 152) & 0x2000000) != 0 )
  {
    KeBugCheckEx(0x34u, 0x336uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v10 + 96, &v44);
  if ( *(_QWORD *)(v9 + 248) )
  {
    v11 = *(_QWORD *)(v9 + 120);
    v26 = *(__int64 **)(v9 + 128);
    if ( *(_QWORD *)(v11 + 8) != v9 + 120 || *v26 != v9 + 120 )
    {
      goto LABEL_31;
    }
    v16 = CcEnablePerVolumeLazyWriter == 0;
    *v26 = v11;
    *(_QWORD *)(v11 + 8) = v26;
    if ( !v16 )
    {
      v11 = *(_QWORD *)(v9 + 584);
      v27 = *(__int64 **)(v9 + 592);
      if ( *(_QWORD *)(v11 + 8) != v9 + 584 || *v27 != v9 + 584 )
      {
        goto LABEL_31;
      }
      *v27 = v11;
      *(_QWORD *)(v11 + 8) = v27;
    }
  }
  if ( !a2 )
  {
    *(_QWORD *)(v9 + 248) = 0LL;
    *(_DWORD *)(v9 + 152) &= ~0x1000000u;
    goto LABEL_16;
  }
  v14 = (_QWORD *)(v9 + 120);
  if ( *(_DWORD *)(v9 + 112) )
  {
    v28 = (_QWORD *)v10[89];
    if ( (_QWORD *)*v28 != v10 + 88 )
    {
      goto LABEL_31;
    }
    v16 = CcEnablePerVolumeLazyWriter == 0;
    *v14 = v10 + 88;
    *(_QWORD *)(v9 + 128) = v28;
    *v28 = v14;
    v10[89] = v14;
    if ( v16 )
    {
      goto LABEL_11;
    }
    v17 = *(_QWORD *)(v9 + 600) + 688LL;
    goto LABEL_9;
  }
  v15 = (_QWORD *)v10[81];
  if ( (_QWORD *)*v15 != v10 + 80 )
  {
    goto LABEL_31;
  }
  v16 = CcEnablePerVolumeLazyWriter == 0;
  *v14 = v10 + 80;
  *(_QWORD *)(v9 + 128) = v15;
  *v15 = v14;
  v10[81] = v14;
  if ( !v16 )
  {
    v17 = *(_QWORD *)(v9 + 600) + 624LL;
LABEL_9:
    v18 = *(__int64 ***)(v17 + 8);
    v19 = (__int64 *)(v9 + 584);
    if ( *v18 == (__int64 *)v17 )
    {
      *v19 = v17;
      *(_QWORD *)(v9 + 592) = v18;
      *v18 = v19;
      *(_QWORD *)(v17 + 8) = v19;
      goto LABEL_11;
    }
LABEL_31:
    __fastfail(3u);
  }
LABEL_11:
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 512) + 40LL) )
  {
    memset(v45, 0, 0x98uLL);
    *(_QWORD *)&v45[1] = a4;
    *((_QWORD *)&v45[0] + 1) = a3;
    *(_QWORD *)&v45[0] = a2;
    *((_QWORD *)&v45[8] + 1) = -1LL;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'tlfD');
      *((_QWORD *)&v45[7] + 1) = Object;
    }
    v29 = *(_QWORD *)(v9 + 512);
    v30 = v45[1];
    *(_OWORD *)(v29 + 40) = v45[0];
    v31 = v45[2];
    *(_OWORD *)(v29 + 56) = v30;
    v32 = v45[3];
    *(_OWORD *)(v29 + 72) = v31;
    v33 = v45[4];
    *(_OWORD *)(v29 + 88) = v32;
    v34 = v45[5];
    *(_OWORD *)(v29 + 104) = v33;
    v35 = v45[6];
    *(_OWORD *)(v29 + 120) = v34;
    v36 = v45[8];
    *(_OWORD *)(v29 + 136) = v35;
    v37 = *(_QWORD *)&v45[9];
    *(_OWORD *)(v29 + 152) = v45[7];
    *(_OWORD *)(v29 + 168) = v36;
    *(_QWORD *)(v29 + 184) = v37;
  }
  v11 = 0x1000000LL;
  v20 = *(_QWORD *)(v9 + 512) + 40LL;
  *(_QWORD *)(v9 + 248) = v20;
  if ( (*(_DWORD *)(v9 + 152) & 0x1000000) == 0 )
  {
    v21 = *(unsigned int *)(v9 + 112);
    if ( (_DWORD)v21 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), v21);
    }
  }
  *(_DWORD *)(v9 + 152) |= 0x1000000u;
LABEL_16:
  KxReleaseQueuedSpinLock((signed __int64)&v44, v11, v12, v13);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock, v22, v23, v24);
  v25 = (unsigned __int8)v43;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v43 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
      v16 = (v41 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v41;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v25);
}
