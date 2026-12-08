/*
 * XREFs of CcNotifyOfMappedWrite
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     CcAcquireByteRangeForWrite
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStreamEx
 *     CcDecrementOpenCount
 *     CcGetNodeForLazyWrite
 *     CcPostWorkQueue
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcNotifyOfMappedWrite(__int64 a1, signed __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  _DWORD *v6; // r14
  _BYTE *v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  _BYTE *v10; // rax
  char v11; // r8
  _DWORD *v12; // r13
  unsigned __int8 v13; // r11
  unsigned int v14; // r15d
  unsigned __int8 v15; // r11
  _DWORD *v16; // rdx
  unsigned __int64 v17; // rbx
  int v19; // eax
  unsigned __int8 v20; // r11
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v22; // rcx
  __int64 *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int64 v26; // r13
  unsigned int v27; // ecx
  bool v28; // zf
  unsigned __int64 OldIrql; // r14
  signed __int64 v30; // rax
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r9
  int v34; // eax
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v46; // eax
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  unsigned __int8 v51; // al
  struct _KPRCB *v52; // r9
  _DWORD *v53; // r8
  int v54; // eax
  __int64 v55; // rcx
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // edx
  __int64 v60; // [rsp+50h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE v61; // [rsp+58h] [rbp-51h] BYREF
  _DWORD *v62; // [rsp+70h] [rbp-39h]
  _BYTE *v63; // [rsp+78h] [rbp-31h]
  __int64 v64; // [rsp+80h] [rbp-29h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-21h]
  ULONG_PTR v66; // [rsp+90h] [rbp-19h] BYREF
  _BYTE *v67; // [rsp+98h] [rbp-11h]
  __int64 *v68; // [rsp+A0h] [rbp-9h] BYREF
  ULONG_PTR i; // [rsp+A8h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v71[7]; // [rsp+C8h] [rbp+1Fh] BYREF
  unsigned __int8 v72; // [rsp+110h] [rbp+67h]
  unsigned __int8 v73; // [rsp+110h] [rbp+67h]
  unsigned __int8 v74; // [rsp+110h] [rbp+67h]
  unsigned int v76; // [rsp+128h] [rbp+7Fh] BYREF

  v68 = 0LL;
  v66 = 0LL;
  v71[0] = 0LL;
  v60 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v61, 0, sizeof(v61));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v5 || (v6 = (_DWORD *)(v5 + 152), (*(_DWORD *)(v5 + 152) & 0x100) != 0) )
  {
    v14 = 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v46 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v28 = (v46 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v46;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v6 = (_DWORD *)(v5 + 152);
    v12 = (_DWORD *)(v5 + 544);
    goto LABEL_16;
  }
  v7 = 0LL;
  v60 = *(_QWORD *)(v5 + 536);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v7 = *(_BYTE **)(v5 + 600);
  }
  v63 = v7;
  v64 = CcGetNodeForLazyWrite(v5);
  v10 = (_BYTE *)(v9 + 1172);
  if ( !v11 )
  {
    v10 = (_BYTE *)(v8 + 1292);
  }
  v67 = v10;
  SpinLock = (PKSPIN_LOCK)(v8 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &v61);
  ++*(_DWORD *)(v5 + 4);
  v12 = (_DWORD *)(v5 + 544);
  ++*(_DWORD *)(v5 + 544);
  v62 = (_DWORD *)(v5 + 4);
  KxReleaseQueuedSpinLock((signed __int64)&v61);
  v13 = v61.OldIrql;
  v14 = 2;
  v72 = v61.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v31 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && v61.OldIrql <= 0xFu && v31 >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (v61.OldIrql + 1));
      v28 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v32);
        v13 = v72;
      }
    }
  }
  __writecr8(v13);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v15 = LockHandle.OldIrql;
  v73 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && LockHandle.OldIrql <= 0xFu && v35 >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v37 = v36->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v28 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v36);
        v15 = v73;
      }
    }
  }
  __writecr8(v15);
  KeAcquireInStackQueuedSpinLock(SpinLock, &v61);
  CcDecrementOpenCount(v5);
  if ( (*v6 & 0x20) != 0 || *(_DWORD *)(v5 + 524) )
  {
LABEL_30:
    v14 = 0;
    goto LABEL_16;
  }
  if ( !*(_DWORD *)(v5 + 112) )
  {
    v16 = (_DWORD *)(v5 + 4);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)((*(_QWORD *)(v5 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x50) & 0x8000) == 0
    && CcCanIWriteStreamEx(v60, (__int64)v63, *(_QWORD *)(v5 + 96) & 0xFFFFFFFFFFFFFFF0uLL, 0x1000000u, 0, 8, 0LL) )
  {
    v14 = 0;
    if ( *v67 )
    {
      CcScheduleLazyWriteScan((_BYTE *)v60, v63, 1, 0);
    }
    goto LABEL_16;
  }
  v30 = *(_QWORD *)(v5 + 40);
  if ( a2 > v30 && *(_QWORD *)(v5 + 48) > v30 )
  {
    v19 = *(_DWORD *)(v5 + 112);
    *(_DWORD *)(v5 + 200) = v19;
    *(_DWORD *)(v60 + 976) += v19;
    *(_DWORD *)(v60 + 1072) += *(_DWORD *)(v5 + 200);
    *v6 |= 0x20u;
    ++*(_DWORD *)(v5 + 112);
    KxReleaseQueuedSpinLock((signed __int64)&v61);
    v20 = v61.OldIrql;
    v74 = v61.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v61.OldIrql <= 0xFu && v39 >= 2u )
      {
        v40 = KeGetCurrentPrcb();
        v41 = v40->SchedulerAssist;
        v42 = ~(unsigned __int16)(-1LL << (v61.OldIrql + 1));
        v28 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v40);
          v20 = v74;
        }
      }
    }
    __writecr8(v20);
    WorkQueueEntry = CcAllocateWorkQueueEntry(v60, (__int64)v63, v64, (PSLIST_ENTRY *)&v68);
    v22 = SpinLock;
    if ( WorkQueueEntry < 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &v61);
      *v6 &= ~0x20u;
      --*(_DWORD *)(v5 + 112);
      goto LABEL_16;
    }
    v23 = v68;
    *((_DWORD *)v68 + 32) = 2;
    v23[2] = v5;
    KeAcquireInStackQueuedSpinLock(v22, &v61);
    --*(_DWORD *)(v5 + 112);
    v24 = v64;
    if ( (*v6 & 0x10000) != 0 )
    {
      *(_QWORD *)(v5 + 504) = (unsigned __int64)v23 | 1;
      v25 = v24 + 72;
    }
    else
    {
      *(_QWORD *)(v5 + 504) = v23;
      v25 = v24 + 104;
    }
    CcPostWorkQueue(v23, v25);
    goto LABEL_30;
  }
LABEL_16:
  v16 = (_DWORD *)(v5 + 4);
  v62 = (_DWORD *)(v5 + 4);
LABEL_17:
  if ( v14 == 2 && !a3 )
  {
    v14 = 1;
  }
  else if ( v14 > 1 )
  {
    *v6 |= 0x400400u;
    ++*v16;
    ++*v12;
    ++*(_DWORD *)(v5 + 524);
    KxReleaseQueuedSpinLock((signed __int64)&v61);
    v26 = v61.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v47 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && v61.OldIrql <= 0xFu && v47 >= 2u )
      {
        v48 = KeGetCurrentPrcb();
        v49 = v48->SchedulerAssist;
        v50 = ~(unsigned __int16)(-1LL << (v61.OldIrql + 1));
        v28 = (v50 & v49[5]) == 0;
        v49[5] &= v50;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v48);
        }
      }
    }
    __writecr8(v26);
    v27 = a3;
    v28 = a3 == 0;
    for ( i = a2; ; i = v66 )
    {
      v76 = v27;
      if ( v28 || !*(_QWORD *)(v5 + 8) && (*v6 & 4) == 0 )
      {
        break;
      }
      if ( !CcAcquireByteRangeForWrite(v5, (__int64 *)&i, v27, 0LL, &v66, &v76, v71, 0, 0LL) )
      {
        break;
      }
      v66 += v76;
      v28 = a3 + (_DWORD)a2 - (_DWORD)v66 == 0;
      v27 = a3 + a2 - v66;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v60 + 768), &v61);
    if ( !*v62 )
    {
      KeBugCheckEx(0x34u, 0x146AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *v6 &= ~0x400000u;
    KxReleaseQueuedSpinLock((signed __int64)&v61);
    v17 = v61.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_22;
    }
    v51 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( v51 > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v61.OldIrql > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v51 < 2u )
    {
      goto LABEL_22;
    }
    v52 = KeGetCurrentPrcb();
    v53 = v52->SchedulerAssist;
    v54 = ~(unsigned __int16)(-1LL << (v61.OldIrql + 1));
    v28 = (v54 & v53[5]) == 0;
    v53[5] &= v54;
    if ( !v28 )
    {
      goto LABEL_22;
    }
    v55 = (__int64)v52;
    goto LABEL_93;
  }
  if ( v60 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v61);
    v17 = v61.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_22;
    }
    v56 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( v56 > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v61.OldIrql > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v56 < 2u )
    {
      goto LABEL_22;
    }
    v57 = KeGetCurrentPrcb();
    v58 = v57->SchedulerAssist;
    v59 = ~(unsigned __int16)(-1LL << (v61.OldIrql + 1));
    v28 = (v59 & v58[5]) == 0;
    v58[5] &= v59;
    if ( !v28 )
    {
      goto LABEL_22;
    }
    v55 = (__int64)v57;
LABEL_93:
    KiRemoveSystemWorkPriorityKick(v55);
LABEL_22:
    __writecr8(v17);
  }
  return v14;
}
