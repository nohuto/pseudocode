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
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  bool v13; // zf
  __int64 v14; // rax
  __int64 **v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v37; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-99h] BYREF
  __int64 v39; // [rsp+48h] [rbp-81h]
  _KLOCK_QUEUE_HANDLE v40; // [rsp+50h] [rbp-79h] BYREF
  _OWORD v41[10]; // [rsp+68h] [rbp-61h] BYREF

  v39 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  memset(&v40, 0, sizeof(v40));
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
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v10 + 96, &v40);
  if ( *(_QWORD *)(v9 + 248) )
  {
    v20 = *(_QWORD *)(v9 + 120);
    v21 = *(_QWORD **)(v9 + 128);
    if ( *(_QWORD *)(v20 + 8) != v9 + 120 || *v21 != v9 + 120 )
    {
      goto LABEL_31;
    }
    v13 = CcEnablePerVolumeLazyWriter == 0;
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    if ( !v13 )
    {
      v22 = *(_QWORD *)(v9 + 584);
      v23 = *(_QWORD **)(v9 + 592);
      if ( *(_QWORD *)(v22 + 8) != v9 + 584 || *v23 != v9 + 584 )
      {
        goto LABEL_31;
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
    }
  }
  if ( !a2 )
  {
    *(_QWORD *)(v9 + 248) = 0LL;
    *(_DWORD *)(v9 + 152) &= ~0x1000000u;
    goto LABEL_16;
  }
  v11 = (_QWORD *)(v9 + 120);
  if ( *(_DWORD *)(v9 + 112) )
  {
    v24 = (_QWORD *)v10[89];
    if ( (_QWORD *)*v24 != v10 + 88 )
    {
      goto LABEL_31;
    }
    v13 = CcEnablePerVolumeLazyWriter == 0;
    *v11 = v10 + 88;
    *(_QWORD *)(v9 + 128) = v24;
    *v24 = v11;
    v10[89] = v11;
    if ( v13 )
    {
      goto LABEL_11;
    }
    v14 = *(_QWORD *)(v9 + 600) + 688LL;
    goto LABEL_9;
  }
  v12 = (_QWORD *)v10[81];
  if ( (_QWORD *)*v12 != v10 + 80 )
  {
    goto LABEL_31;
  }
  v13 = CcEnablePerVolumeLazyWriter == 0;
  *v11 = v10 + 80;
  *(_QWORD *)(v9 + 128) = v12;
  *v12 = v11;
  v10[81] = v11;
  if ( !v13 )
  {
    v14 = *(_QWORD *)(v9 + 600) + 624LL;
LABEL_9:
    v15 = *(__int64 ***)(v14 + 8);
    v16 = (__int64 *)(v9 + 584);
    if ( *v15 == (__int64 *)v14 )
    {
      *v16 = v14;
      *(_QWORD *)(v9 + 592) = v15;
      *v15 = v16;
      *(_QWORD *)(v14 + 8) = v16;
      goto LABEL_11;
    }
LABEL_31:
    __fastfail(3u);
  }
LABEL_11:
  if ( !*(_QWORD *)(*(_QWORD *)(v9 + 512) + 40LL) )
  {
    memset(v41, 0, 0x98uLL);
    *(_QWORD *)&v41[1] = a4;
    *((_QWORD *)&v41[0] + 1) = a3;
    *(_QWORD *)&v41[0] = a2;
    *((_QWORD *)&v41[8] + 1) = -1LL;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'tlfD');
      *((_QWORD *)&v41[7] + 1) = Object;
    }
    v25 = *(_QWORD *)(v9 + 512);
    v26 = v41[1];
    *(_OWORD *)(v25 + 40) = v41[0];
    v27 = v41[2];
    *(_OWORD *)(v25 + 56) = v26;
    v28 = v41[3];
    *(_OWORD *)(v25 + 72) = v27;
    v29 = v41[4];
    *(_OWORD *)(v25 + 88) = v28;
    v30 = v41[5];
    *(_OWORD *)(v25 + 104) = v29;
    v31 = v41[6];
    *(_OWORD *)(v25 + 120) = v30;
    v32 = v41[8];
    *(_OWORD *)(v25 + 136) = v31;
    v33 = *(_QWORD *)&v41[9];
    *(_OWORD *)(v25 + 152) = v41[7];
    *(_OWORD *)(v25 + 168) = v32;
    *(_QWORD *)(v25 + 184) = v33;
  }
  v17 = *(_QWORD *)(v9 + 512) + 40LL;
  *(_QWORD *)(v9 + 248) = v17;
  if ( (*(_DWORD *)(v9 + 152) & 0x1000000) == 0 )
  {
    v18 = *(unsigned int *)(v9 + 112);
    if ( (_DWORD)v18 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), v18);
    }
  }
  *(_DWORD *)(v9 + 152) |= 0x1000000u;
LABEL_16:
  KxReleaseQueuedSpinLock((signed __int64)&v40);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock);
  v19 = (unsigned __int8)v39;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v39 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
      v13 = (v37 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v37;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v19);
}
