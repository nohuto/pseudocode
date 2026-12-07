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
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  _DWORD *v9; // r14
  _BYTE *v10; // r10
  __int64 v11; // r11
  __int64 v12; // r10
  _BYTE *v13; // rax
  char v14; // r8
  _DWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 v22; // r11
  unsigned int v23; // r15d
  unsigned __int8 v24; // r11
  __int64 v25; // rdx
  unsigned __int64 v26; // r8
  __int64 SchedulerAssist; // r9
  _DWORD *v28; // rdx
  unsigned __int64 v29; // rbx
  int v31; // eax
  unsigned __int8 v32; // r11
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v34; // rcx
  __int64 *v35; // r15
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // r13
  unsigned int v39; // ecx
  bool v40; // zf
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned __int64 OldIrql; // r14
  signed __int64 v45; // rax
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  int v48; // eax
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v59; // eax
  unsigned __int8 v60; // al
  struct _KPRCB *v61; // r10
  _DWORD *v62; // r9
  int v63; // eax
  unsigned __int8 v64; // al
  struct _KPRCB *v65; // r9
  _DWORD *v66; // r8
  int v67; // eax
  __int64 v68; // rcx
  unsigned __int8 v69; // al
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // edx
  __int64 v73; // [rsp+50h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE v74; // [rsp+58h] [rbp-51h] BYREF
  _DWORD *v75; // [rsp+70h] [rbp-39h]
  _BYTE *v76; // [rsp+78h] [rbp-31h]
  __int64 v77; // [rsp+80h] [rbp-29h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-21h]
  ULONG_PTR v79; // [rsp+90h] [rbp-19h] BYREF
  _BYTE *v80; // [rsp+98h] [rbp-11h]
  __int64 *v81; // [rsp+A0h] [rbp-9h] BYREF
  ULONG_PTR i; // [rsp+A8h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v84[7]; // [rsp+C8h] [rbp+1Fh] BYREF
  unsigned __int8 v85; // [rsp+110h] [rbp+67h]
  unsigned __int8 v86; // [rsp+110h] [rbp+67h]
  unsigned __int8 v87; // [rsp+110h] [rbp+67h]
  unsigned int v89; // [rsp+128h] [rbp+7Fh] BYREF

  v81 = 0LL;
  v79 = 0LL;
  v84[0] = 0LL;
  v73 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v74, 0, sizeof(v74));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v8 = *(_QWORD *)(a1 + 8);
  if ( !v8 || (v9 = (_DWORD *)(v8 + 152), (*(_DWORD *)(v8 + 152) & 0x100) != 0) )
  {
    v23 = 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
        v59 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v40 = (v59 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        v26 = (unsigned int)v59 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = v26;
        if ( v40 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v9 = (_DWORD *)(v8 + 152);
    v15 = (_DWORD *)(v8 + 544);
    goto LABEL_16;
  }
  v10 = 0LL;
  v73 = *(_QWORD *)(v8 + 536);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v10 = *(_BYTE **)(v8 + 600);
  }
  v76 = v10;
  v77 = CcGetNodeForLazyWrite(v8);
  v13 = (_BYTE *)(v12 + 1172);
  if ( !v14 )
  {
    v13 = (_BYTE *)(v11 + 1292);
  }
  v80 = v13;
  SpinLock = (PKSPIN_LOCK)(v11 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 768), &v74);
  ++*(_DWORD *)(v8 + 4);
  v15 = (_DWORD *)(v8 + 544);
  ++*(_DWORD *)(v8 + 544);
  v75 = (_DWORD *)(v8 + 4);
  KxReleaseQueuedSpinLock((signed __int64)&v74, v16, v17, v18);
  v22 = v74.OldIrql;
  v23 = 2;
  v85 = v74.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v46 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && v74.OldIrql <= 0xFu && v46 >= 2u )
    {
      v47 = KeGetCurrentPrcb();
      v21 = (__int64)v47->SchedulerAssist;
      v19 = -1LL << (v74.OldIrql + 1);
      v48 = ~(unsigned __int16)v19;
      v40 = (v48 & *(_DWORD *)(v21 + 20)) == 0;
      v20 = (unsigned int)v48 & *(_DWORD *)(v21 + 20);
      *(_DWORD *)(v21 + 20) = v20;
      if ( v40 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v47);
        v22 = v85;
      }
    }
  }
  __writecr8(v22);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
  v24 = LockHandle.OldIrql;
  v86 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v49 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && LockHandle.OldIrql <= 0xFu && v49 >= 2u )
    {
      v50 = KeGetCurrentPrcb();
      v51 = v50->SchedulerAssist;
      v52 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v40 = (v52 & v51[5]) == 0;
      v51[5] &= v52;
      if ( v40 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v50);
        v24 = v86;
      }
    }
  }
  __writecr8(v24);
  KeAcquireInStackQueuedSpinLock(SpinLock, &v74);
  CcDecrementOpenCount(v8);
  if ( (*v9 & 0x20) != 0 || *(_DWORD *)(v8 + 524) )
  {
LABEL_30:
    v23 = 0;
    goto LABEL_16;
  }
  if ( !*(_DWORD *)(v8 + 112) )
  {
    v28 = (_DWORD *)(v8 + 4);
    goto LABEL_17;
  }
  v26 = *(_QWORD *)(v8 + 96) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (*(_DWORD *)(v26 + 0x50) & 0x8000) == 0 && CcCanIWriteStreamEx(v73, (__int64)v76, v26, 0x1000000LL, 0, 8u, 0LL) )
  {
    v23 = 0;
    if ( *v80 )
    {
      CcScheduleLazyWriteScan((_BYTE *)v73, v76, 1, 0);
    }
    goto LABEL_16;
  }
  v45 = *(_QWORD *)(v8 + 40);
  if ( a2 > v45 && *(_QWORD *)(v8 + 48) > v45 )
  {
    v31 = *(_DWORD *)(v8 + 112);
    *(_DWORD *)(v8 + 200) = v31;
    *(_DWORD *)(v73 + 976) += v31;
    *(_DWORD *)(v73 + 1072) += *(_DWORD *)(v8 + 200);
    *v9 |= 0x20u;
    ++*(_DWORD *)(v8 + 112);
    KxReleaseQueuedSpinLock((signed __int64)&v74, v25, v26, SchedulerAssist);
    v32 = v74.OldIrql;
    v87 = v74.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v74.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (v74.OldIrql + 1));
        v40 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v40 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
          v32 = v87;
        }
      }
    }
    __writecr8(v32);
    WorkQueueEntry = CcAllocateWorkQueueEntry(v73, (__int64)v76, v77, (PSLIST_ENTRY *)&v81);
    v34 = SpinLock;
    if ( WorkQueueEntry < 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &v74);
      *v9 &= ~0x20u;
      --*(_DWORD *)(v8 + 112);
      goto LABEL_16;
    }
    v35 = v81;
    *((_DWORD *)v81 + 32) = 2;
    v35[2] = v8;
    KeAcquireInStackQueuedSpinLock(v34, &v74);
    --*(_DWORD *)(v8 + 112);
    v36 = v77;
    if ( (*v9 & 0x10000) != 0 )
    {
      *(_QWORD *)(v8 + 504) = (unsigned __int64)v35 | 1;
      v37 = v36 + 72;
    }
    else
    {
      *(_QWORD *)(v8 + 504) = v35;
      v37 = v36 + 104;
    }
    CcPostWorkQueue(v35, v37);
    goto LABEL_30;
  }
LABEL_16:
  v28 = (_DWORD *)(v8 + 4);
  v75 = (_DWORD *)(v8 + 4);
LABEL_17:
  if ( v23 == 2 && !a3 )
  {
    v23 = 1;
  }
  else if ( v23 > 1 )
  {
    *v9 |= 0x400400u;
    ++*v28;
    ++*v15;
    ++*(_DWORD *)(v8 + 524);
    KxReleaseQueuedSpinLock((signed __int64)&v74, (__int64)v28, v26, SchedulerAssist);
    v38 = v74.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v60 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v60 <= 0xFu && v74.OldIrql <= 0xFu && v60 >= 2u )
      {
        v61 = KeGetCurrentPrcb();
        v62 = v61->SchedulerAssist;
        v63 = ~(unsigned __int16)(-1LL << (v74.OldIrql + 1));
        v40 = (v63 & v62[5]) == 0;
        v62[5] &= v63;
        if ( v40 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v61);
        }
      }
    }
    __writecr8(v38);
    v39 = a3;
    v40 = a3 == 0;
    for ( i = a2; ; i = v79 )
    {
      v89 = v39;
      if ( v40 || !*(_QWORD *)(v8 + 8) && (*v9 & 4) == 0 )
      {
        break;
      }
      if ( !CcAcquireByteRangeForWrite(v8, (__int64 *)&i, v39, 0LL, &v79, &v89, v84, 0, 0LL) )
      {
        break;
      }
      v79 += v89;
      v40 = a3 + (_DWORD)a2 - (_DWORD)v79 == 0;
      v39 = a3 + a2 - v79;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v73 + 768), &v74);
    if ( !*v75 )
    {
      KeBugCheckEx(0x34u, 0x146AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *v9 &= ~0x400000u;
    KxReleaseQueuedSpinLock((signed __int64)&v74, v41, v42, v43);
    v29 = v74.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_22;
    }
    v64 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( v64 > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v74.OldIrql > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v64 < 2u )
    {
      goto LABEL_22;
    }
    v65 = KeGetCurrentPrcb();
    v66 = v65->SchedulerAssist;
    v67 = ~(unsigned __int16)(-1LL << (v74.OldIrql + 1));
    v40 = (v67 & v66[5]) == 0;
    v66[5] &= v67;
    if ( !v40 )
    {
      goto LABEL_22;
    }
    v68 = (__int64)v65;
    goto LABEL_93;
  }
  if ( v73 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v74, (__int64)v28, v26, SchedulerAssist);
    v29 = v74.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_22;
    }
    v69 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( v69 > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v74.OldIrql > 0xFu )
    {
      goto LABEL_22;
    }
    if ( v69 < 2u )
    {
      goto LABEL_22;
    }
    v70 = KeGetCurrentPrcb();
    v71 = v70->SchedulerAssist;
    v72 = ~(unsigned __int16)(-1LL << (v74.OldIrql + 1));
    v40 = (v72 & v71[5]) == 0;
    v71[5] &= v72;
    if ( !v40 )
    {
      goto LABEL_22;
    }
    v68 = (__int64)v70;
LABEL_93:
    KiRemoveSystemWorkPriorityKick(v68);
LABEL_22:
    __writecr8(v29);
  }
  return v23;
}
