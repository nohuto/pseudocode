/*
 * XREFs of CcCanIWrite
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcCanIWriteStreamEx
 *     CcPerfLogCanWriteFail
 *     CcPostDeferredWrites
 *     CcScheduleLazyWriteScan
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObject
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall CcCanIWrite(PFILE_OBJECT FileObject, ULONG BytesToWrite, BOOLEAN Wait, UCHAR Retrying)
{
  PFILE_OBJECT v4; // rdi
  __int64 v5; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *v8; // r9
  ULONG Flags; // eax
  _DWORD *SchedulerAssist; // r10
  _QWORD *v11; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  _QWORD *SharedCacheMap; // rax
  __int64 v14; // r14
  _LIST_ENTRY *v15; // r12
  _BYTE *v16; // r13
  _QWORD *v17; // rax
  PVPB Vpb; // rcx
  PDEVICE_OBJECT DeviceObject; // rcx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rax
  PSECTION_OBJECT_POINTERS v23; // rcx
  bool v24; // si
  _DWORD *v25; // rax
  PVOID v26; // rax
  __int64 v27; // rax
  unsigned __int8 v28; // cl
  unsigned __int64 v29; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v32; // eax
  bool v33; // zf
  char v34; // si
  ULONG v35; // ecx
  BOOLEAN v36; // di
  bool CanIWriteStream; // al
  _QWORD *v38; // r13
  KSPIN_LOCK *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  _BYTE *v48; // r12
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rdi
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  char v57; // si
  unsigned __int8 v58; // dl
  __int64 v59; // r10
  _QWORD *v60; // rdx
  int v61; // eax
  int v62; // eax
  _QWORD **v63; // rdx
  PVOID *v64; // rcx
  void *v65; // rcx
  __int64 v66; // rax
  unsigned __int8 v67; // cl
  unsigned __int64 v68; // rbx
  unsigned __int8 v69; // cl
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // eax
  int v73; // ebx
  signed __int64 v74; // rax
  bool v75; // cc
  signed __int64 v76; // rax
  signed __int32 v77[8]; // [rsp+0h] [rbp-100h] BYREF
  char v78; // [rsp+40h] [rbp-C0h] BYREF
  char v79; // [rsp+41h] [rbp-BFh]
  char v80; // [rsp+42h] [rbp-BEh]
  int v81; // [rsp+44h] [rbp-BCh]
  PVOID P; // [rsp+48h] [rbp-B8h]
  __int128 v83; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+60h] [rbp-A0h]
  __int64 v85; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int64 *v86; // [rsp+70h] [rbp-90h]
  __int64 v87; // [rsp+78h] [rbp-88h]
  _BYTE *v88; // [rsp+80h] [rbp-80h]
  __int64 Object; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v90[2]; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER Interval; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-40h]
  __int64 v94; // [rsp+D0h] [rbp-30h]
  PFILE_OBJECT v95; // [rsp+D8h] [rbp-28h]
  _LIST_ENTRY ListEntry; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-10h]
  __int64 *p_Object; // [rsp+F8h] [rbp-8h]
  __int128 v99; // [rsp+100h] [rbp+0h]
  __int64 v100; // [rsp+110h] [rbp+10h]
  __int64 v101; // [rsp+118h] [rbp+18h]
  __int128 v102; // [rsp+120h] [rbp+20h]
  volatile unsigned __int64 TickCountQuad; // [rsp+130h] [rbp+30h]
  __int128 v104; // [rsp+140h] [rbp+40h]
  __int64 v105; // [rsp+150h] [rbp+50h]
  __int64 retaddr; // [rsp+1A8h] [rbp+A8h]
  BOOLEAN v109; // [rsp+1C0h] [rbp+C0h]

  v109 = Wait;
  v84 = 0LL;
  v83 = 0LL;
  v4 = FileObject;
  v80 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v79 = 0;
  v5 = 0LL;
  v81 = 0;
  P = 0LL;
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return 1;
  }
  LODWORD(v7) = 4;
  v8 = &CcMasterLock;
  v93 = 4LL;
  if ( !FileObject )
  {
    v14 = *((_QWORD *)PspSystemPartition + 1);
    v88 = (_BYTE *)(v14 + 1292);
    v15 = (_LIST_ENTRY *)(v14 + 1168);
    v16 = (_BYTE *)(v14 + 780);
    goto LABEL_67;
  }
  Flags = FileObject->Flags;
  if ( (Flags & 0x10) != 0 || (Flags & 0x1000000) != 0 )
  {
    return 1;
  }
  *((_QWORD *)&v83 + 1) = &CcMasterLock;
  *(_QWORD *)&v83 = 0LL;
  *(_QWORD *)&Wait = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && Wait <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( Wait != 2 )
    {
      v7 = (-1LL << (Wait + 1)) & 4;
    }
    SchedulerAssist[5] |= v7;
    v8 = &CcMasterLock;
  }
  LOBYTE(v84) = Wait;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v83, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v83);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)&v83, v11);
    }
  }
  SectionObjectPointer = v4->SectionObjectPointer;
  if ( SectionObjectPointer && (SharedCacheMap = SectionObjectPointer->SharedCacheMap) != 0LL )
  {
    v14 = SharedCacheMap[67];
  }
  else
  {
    v14 = *((_QWORD *)PspSystemPartition + 1);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    if ( SectionObjectPointer && (v17 = SectionObjectPointer->SharedCacheMap) != 0LL )
    {
      v5 = v17[75];
    }
    else
    {
      Vpb = v4->Vpb;
      if ( Vpb )
      {
        DeviceObject = Vpb->DeviceObject;
      }
      else
      {
        DeviceObject = v4->DeviceObject;
      }
      v20 = (__int64 *)CcVolumeCacheMapList;
      if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
      {
        while ( (PDEVICE_OBJECT)*(v20 - 1) != DeviceObject )
        {
          v20 = (__int64 *)*v20;
          if ( v20 == &CcVolumeCacheMapList )
          {
            goto LABEL_36;
          }
        }
        v21 = v20 + 24;
        v22 = (__int64 *)v20[24];
        if ( v22 == v21 )
        {
LABEL_35:
          v5 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v5 = (__int64)(v22 - 74);
            if ( *(v22 - 70) == v14 )
            {
              break;
            }
            v22 = (__int64 *)*v22;
            if ( v22 == v21 )
            {
              goto LABEL_35;
            }
          }
        }
      }
    }
LABEL_36:
    v88 = (_BYTE *)(v5 + 1172);
    v15 = (_LIST_ENTRY *)(v5 + 1104);
    v16 = (_BYTE *)(v5 + 708);
  }
  else
  {
    v88 = (_BYTE *)(v14 + 1292);
    v15 = (_LIST_ENTRY *)(v14 + 1168);
    v16 = (_BYTE *)(v14 + 780);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v5 && _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v23 = v4->SectionObjectPointer;
  v24 = 0;
  v80 = 1;
  v105 = 0LL;
  v104 = 0LL;
  if ( v23 )
  {
    v25 = v23->SharedCacheMap;
    if ( v25 )
    {
      v24 = (v25[38] & 0x40000000) != 0;
    }
  }
  if ( !byte_140C5F961 )
  {
    if ( v23 )
    {
      v26 = v23->SharedCacheMap;
      if ( v26 )
      {
        P = (PVOID)*((_QWORD *)v26 + 64);
        v79 = 1;
        ++*((_DWORD *)P + 1);
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)&v83, retaddr, Wait, (__int64)v8);
  }
  else
  {
    _m_prefetchw(&v83);
    v27 = v83;
    if ( !(_QWORD)v83 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v83 + 1), 0LL, (signed __int64)&v83) == &v83 )
      {
        goto LABEL_56;
      }
      v27 = KxWaitForLockChainValid((__int64 *)&v83);
    }
    *(_QWORD *)&v83 = 0LL;
    v28 = BYTE8(v83);
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), *((__int64 *)&v83 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v77, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v27 + 8) >> 5) & 0x7F], 0LL));
    }
  }
LABEL_56:
  v29 = (unsigned __int8)v84;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v84 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = (KSPIN_LOCK *)CurrentPrcb->SchedulerAssist;
      v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v84 + 1));
      v33 = (v32 & *((_DWORD *)v8 + 5)) == 0;
      *(_QWORD *)&Wait = (unsigned int)v32 & *((_DWORD *)v8 + 5);
      *((_DWORD *)v8 + 5) = Wait;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v29);
  if ( v24 )
  {
    goto LABEL_121;
  }
  if ( !CcEnablePerVolumeLazyWriter )
  {
    goto LABEL_69;
  }
  if ( !v5 )
  {
    goto LABEL_121;
  }
  v4 = FileObject;
LABEL_67:
  if ( !CcEnablePerVolumeLazyWriter || v4 )
  {
    while ( 1 )
    {
LABEL_69:
      ++v81;
      v34 = 0;
      v35 = BytesToWrite;
      v36 = 0;
      v78 = 0;
      if ( Retrying
        || v15->Flink == v15
        || CcAzure_LargeWriteSize && BytesToWrite && BytesToWrite >= CcAzure_LargeWriteSize )
      {
        CanIWriteStream = CcCanIWriteStreamEx(v14, v5, (unsigned __int64)FileObject, BytesToWrite, 0, 0, &v78);
        v34 = v78;
        v36 = CanIWriteStream;
        if ( CanIWriteStream && !v78 || v81 == 2 && CanIWriteStream )
        {
          goto LABEL_121;
        }
        v35 = BytesToWrite;
      }
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogCanWriteFail((__int64)FileObject, v35, *(_QWORD *)(v14 + 1056), *(_QWORD *)(v14 + 1080));
      }
      CcAdjustWriteBehindThreadPoolIfNeeded(v14, 1);
      if ( v109 )
      {
        break;
      }
      if ( v81 != 1 )
      {
        v38 = P;
        if ( P )
        {
          ++*((_QWORD *)P + 49);
        }
        goto LABEL_123;
      }
      if ( !v36 )
      {
        v36 = 0;
        goto LABEL_122;
      }
      if ( !v34 )
      {
        goto LABEL_121;
      }
      Interval.HighPart = -1;
      Interval.LowPart = -10000 * CcSoftThrottleDelay;
      DbgPrintEx(0x7Fu, 2u, "CcCanIWrite: will delay %lums before retrying async-write\n", CcSoftThrottleDelay);
      if ( P )
      {
        ++*((_QWORD *)P + 50);
      }
      KeDelayExecutionThread(0, 0, &Interval);
    }
    Object = 393216LL;
    v90[1] = v90;
    v90[0] = v90;
    v95 = FileObject;
    v94 = 6816508LL;
    v97 = 0LL;
    p_Object = &Object;
    ListEntry = 0LL;
    LODWORD(ListEntry.Flink) = BytesToWrite;
    v100 = 0LL;
    v101 = v14;
    v102 = (unsigned __int64)v5;
    v99 = 0LL;
    TickCountQuad = SharedUserData.TickCountQuad;
    if ( !v36 || (BYTE8(v102) = 1, !v78) )
    {
      BYTE8(v102) = 0;
    }
    v39 = (KSPIN_LOCK *)(v14 + 1216);
    if ( Retrying )
    {
      ExInterlockedInsertHeadList(v15, (PLIST_ENTRY)&ListEntry.Blink, v39);
    }
    else
    {
      ExInterlockedInsertTailList(v15, (PLIST_ENTRY)&ListEntry.Blink, v39);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 768), &LockHandle);
    CcScheduleLazyWriteScan((_BYTE *)v14, (_BYTE *)v5, 1, 0);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v40, v41, v42);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && LockHandle.OldIrql <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v46 = v45->SchedulerAssist;
        v47 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v33 = (v47 & v46[5]) == 0;
        v46[5] &= v47;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(OldIrql);
    CcPostDeferredWrites(v14, v5);
    if ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) )
    {
      v48 = v88;
      do
      {
        if ( *v48 || *v16 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 768), &LockHandle);
          CcScheduleLazyWriteScan((_BYTE *)v14, (_BYTE *)v5, 1, 0);
          if ( *v16 )
          {
            *v16 = 0;
          }
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v49, v50, v51);
          v52 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v53 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && LockHandle.OldIrql <= 0xFu && v53 >= 2u )
            {
              v54 = KeGetCurrentPrcb();
              v55 = v54->SchedulerAssist;
              v56 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v33 = (v56 & v55[5]) == 0;
              v55[5] &= v56;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v54);
              }
            }
          }
          __writecr8(v52);
        }
        CcPostDeferredWrites(v14, v5);
      }
      while ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) );
    }
  }
LABEL_121:
  v36 = 1;
LABEL_122:
  v38 = P;
LABEL_123:
  if ( !v79 )
  {
    goto LABEL_158;
  }
  ++v38[48];
  v86 = (volatile signed __int64 *)&CcMasterLock;
  v57 = 0;
  v85 = 0LL;
  v87 = 0LL;
  v58 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu )
  {
    v8 = (KSPIN_LOCK *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( v58 == 2 )
    {
      LODWORD(v59) = v93;
    }
    else
    {
      v59 = (-1LL << (v58 + 1)) & 4;
    }
    *(_QWORD *)&Wait = (unsigned int)v59 | *((_DWORD *)v8 + 5);
    *((_DWORD *)v8 + 5) = Wait;
  }
  LOBYTE(v87) = v58;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v85, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v60 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v85);
    if ( v60 )
    {
      KxWaitForLockOwnerShip((__int64)&v85, v60);
    }
  }
  v61 = *((_DWORD *)v38 + 1);
  if ( !v61 )
  {
    KeBugCheckEx(0x34u, 0x645uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v62 = v61 - 1;
  *((_DWORD *)v38 + 1) = v62;
  if ( !v62 )
  {
    v63 = (_QWORD **)v38[2];
    v64 = (PVOID *)v38[3];
    v57 = 1;
    if ( v63[1] != v38 + 2 || *v64 != v38 + 2 )
    {
      __fastfail(3u);
    }
    *v64 = v63;
    v63[1] = v64;
    _InterlockedDecrement64(&qword_140C5F968);
    v65 = (void *)v38[20];
    if ( v65 )
    {
      ObfDereferenceObject(v65);
      v38[20] = 0LL;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v85, retaddr, Wait, (__int64)v8);
    goto LABEL_149;
  }
  _m_prefetchw(&v85);
  v66 = v85;
  if ( v85 )
  {
LABEL_147:
    v85 = 0LL;
    v67 = (unsigned __int8)v86;
    if ( ((v67 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v66 + 8), (__int64)v86)) & 4) != 0 )
    {
      _InterlockedOr(v77, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v66 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_149;
  }
  if ( (__int64 *)_InterlockedCompareExchange64(v86, 0LL, (signed __int64)&v85) != &v85 )
  {
    v66 = KxWaitForLockChainValid(&v85);
    goto LABEL_147;
  }
LABEL_149:
  v68 = (unsigned __int8)v87;
  if ( (_DWORD)KiIrqlFlags )
  {
    v69 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu && (unsigned __int8)v87 <= 0xFu && v69 >= 2u )
    {
      v70 = KeGetCurrentPrcb();
      v71 = v70->SchedulerAssist;
      v72 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v87 + 1));
      v33 = (v72 & v71[5]) == 0;
      v71[5] &= v72;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v70);
      }
    }
  }
  __writecr8(v68);
  if ( v57 )
  {
    v73 = *((_DWORD *)v38 + 51);
    ExFreePoolWithTag(v38, 'mVcC');
    DbgPrintEx(
      0x7Fu,
      3u,
      "[%04x:%04x]CcDecrementVolumeUseCountWithDelete: VCM:%p(vid:%2lx) Freed!\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      v38,
      v73);
  }
LABEL_158:
  if ( v80 )
  {
    v74 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 1296), 0xFFFFFFFFFFFFFFFFuLL);
    v75 = v74 <= 1;
    v76 = v74 - 1;
    if ( v75 )
    {
      if ( v76 )
      {
        __fastfail(0xEu);
      }
      KeSetEvent((PRKEVENT)(v14 + 1328), 0, 0);
    }
    if ( v5 && _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8)) <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v36;
}
