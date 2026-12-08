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

BOOLEAN __stdcall CcCanIWrite(PFILE_OBJECT FileObject, ULONG BytesToWrite, BOOLEAN Wait, UCHAR Retrying)
{
  PFILE_OBJECT v4; // rdi
  __int64 v5; // r15
  __int64 v7; // rdx
  ULONG Flags; // eax
  unsigned __int8 CurrentIrql; // r8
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
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v30; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v32; // r9
  int v33; // eax
  bool v34; // zf
  char v35; // si
  ULONG v36; // ecx
  BOOLEAN v37; // di
  bool CanIWriteStream; // al
  _QWORD *v39; // r13
  KSPIN_LOCK *v40; // r8
  unsigned __int64 v41; // rdi
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  _BYTE *v46; // r12
  unsigned __int64 v47; // rdi
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  char v52; // si
  unsigned __int8 v53; // dl
  _DWORD *v54; // r9
  __int64 v55; // r10
  _QWORD *v56; // rdx
  int v57; // eax
  int v58; // eax
  _QWORD **v59; // rdx
  PVOID *v60; // rcx
  void *v61; // rcx
  __int64 v62; // rax
  unsigned __int8 v63; // cl
  unsigned __int64 v64; // rbx
  unsigned __int8 v65; // cl
  struct _KPRCB *v66; // r10
  _DWORD *v67; // r9
  int v68; // eax
  int v69; // ebx
  signed __int64 v70; // rax
  bool v71; // cc
  signed __int64 v72; // rax
  signed __int32 v73[8]; // [rsp+0h] [rbp-100h] BYREF
  char v74; // [rsp+40h] [rbp-C0h] BYREF
  char v75; // [rsp+41h] [rbp-BFh]
  char v76; // [rsp+42h] [rbp-BEh]
  int v77; // [rsp+44h] [rbp-BCh]
  PVOID P; // [rsp+48h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE v79; // [rsp+50h] [rbp-B0h] BYREF
  _KLOCK_QUEUE_HANDLE v80; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v81; // [rsp+80h] [rbp-80h]
  __int64 Object; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v83[2]; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER Interval; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+D0h] [rbp-30h]
  PFILE_OBJECT v88; // [rsp+D8h] [rbp-28h]
  _LIST_ENTRY ListEntry; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v90; // [rsp+F0h] [rbp-10h]
  __int64 *p_Object; // [rsp+F8h] [rbp-8h]
  __int128 v92; // [rsp+100h] [rbp+0h]
  __int64 v93; // [rsp+110h] [rbp+10h]
  __int64 v94; // [rsp+118h] [rbp+18h]
  __int128 v95; // [rsp+120h] [rbp+20h]
  volatile unsigned __int64 TickCountQuad; // [rsp+130h] [rbp+30h]
  __int128 v97; // [rsp+140h] [rbp+40h]
  __int64 v98; // [rsp+150h] [rbp+50h]
  __int64 retaddr; // [rsp+1A8h] [rbp+A8h]

  memset(&v79, 0, sizeof(v79));
  v4 = FileObject;
  v76 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v75 = 0;
  v5 = 0LL;
  v77 = 0;
  P = 0LL;
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return 1;
  }
  LODWORD(v7) = 4;
  v86 = 4LL;
  if ( !FileObject )
  {
    v14 = *((_QWORD *)PspSystemPartition + 1);
    v81 = (_BYTE *)(v14 + 1292);
    v15 = (_LIST_ENTRY *)(v14 + 1168);
    v16 = (_BYTE *)(v14 + 780);
    goto LABEL_67;
  }
  Flags = FileObject->Flags;
  if ( (Flags & 0x10) != 0 || (Flags & 0x1000000) != 0 )
  {
    return 1;
  }
  v79.LockQueue.Lock = &CcMasterLock;
  v79.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql != 2 )
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  v79.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v79, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v79);
    if ( v11 )
    {
      KxWaitForLockOwnerShip(&v79, v11);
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
    v81 = (_BYTE *)(v5 + 1172);
    v15 = (_LIST_ENTRY *)(v5 + 1104);
    v16 = (_BYTE *)(v5 + 708);
  }
  else
  {
    v81 = (_BYTE *)(v14 + 1292);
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
  v76 = 1;
  v98 = 0LL;
  v97 = 0LL;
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
        v75 = 1;
        ++*((_DWORD *)P + 1);
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v79, retaddr);
  }
  else
  {
    _m_prefetchw(&v79);
    Next = (__int64)v79.LockQueue.Next;
    if ( !v79.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v79.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v79) == &v79 )
      {
        goto LABEL_56;
      }
      Next = KxWaitForLockChainValid(&v79);
    }
    v79.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)v79.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v79.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v73, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
  }
LABEL_56:
  OldIrql = v79.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v30 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && v79.OldIrql <= 0xFu && v30 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v32 = CurrentPrcb->SchedulerAssist;
      v33 = ~(unsigned __int16)(-1LL << (v79.OldIrql + 1));
      v34 = (v33 & v32[5]) == 0;
      v32[5] &= v33;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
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
      ++v77;
      v35 = 0;
      v36 = BytesToWrite;
      v37 = 0;
      v74 = 0;
      if ( Retrying
        || v15->Flink == v15
        || CcAzure_LargeWriteSize && BytesToWrite && BytesToWrite >= CcAzure_LargeWriteSize )
      {
        CanIWriteStream = CcCanIWriteStreamEx(v14, v5, (__int64)FileObject, BytesToWrite, 0, 0, &v74);
        v35 = v74;
        v37 = CanIWriteStream;
        if ( CanIWriteStream && !v74 || v77 == 2 && CanIWriteStream )
        {
          goto LABEL_121;
        }
        v36 = BytesToWrite;
      }
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogCanWriteFail(FileObject, v36, *(_QWORD *)(v14 + 1056), *(_QWORD *)(v14 + 1080));
      }
      CcAdjustWriteBehindThreadPoolIfNeeded(v14, 1);
      if ( Wait )
      {
        break;
      }
      if ( v77 != 1 )
      {
        v39 = P;
        if ( P )
        {
          ++*((_QWORD *)P + 49);
        }
        goto LABEL_123;
      }
      if ( !v37 )
      {
        v37 = 0;
        goto LABEL_122;
      }
      if ( !v35 )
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
    v83[1] = v83;
    v83[0] = v83;
    v88 = FileObject;
    v87 = 6816508LL;
    v90 = 0LL;
    p_Object = &Object;
    ListEntry = 0LL;
    LODWORD(ListEntry.Flink) = BytesToWrite;
    v93 = 0LL;
    v94 = v14;
    v95 = (unsigned __int64)v5;
    v92 = 0LL;
    TickCountQuad = SharedUserData.TickCountQuad;
    if ( !v37 || (BYTE8(v95) = 1, !v74) )
    {
      BYTE8(v95) = 0;
    }
    v40 = (KSPIN_LOCK *)(v14 + 1216);
    if ( Retrying )
    {
      ExInterlockedInsertHeadList(v15, (PLIST_ENTRY)&ListEntry.Blink, v40);
    }
    else
    {
      ExInterlockedInsertTailList(v15, (PLIST_ENTRY)&ListEntry.Blink, v40);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 768), &LockHandle);
    CcScheduleLazyWriteScan((_BYTE *)v14, (_BYTE *)v5, 1, 0);
    KxReleaseQueuedSpinLock(&LockHandle);
    v41 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v42 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && LockHandle.OldIrql <= 0xFu && v42 >= 2u )
      {
        v43 = KeGetCurrentPrcb();
        v44 = v43->SchedulerAssist;
        v45 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v34 = (v45 & v44[5]) == 0;
        v44[5] &= v45;
        if ( v34 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v43);
        }
      }
    }
    __writecr8(v41);
    CcPostDeferredWrites(v14, v5);
    if ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) )
    {
      v46 = v81;
      do
      {
        if ( *v46 || *v16 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 768), &LockHandle);
          CcScheduleLazyWriteScan((_BYTE *)v14, (_BYTE *)v5, 1, 0);
          if ( *v16 )
          {
            *v16 = 0;
          }
          KxReleaseQueuedSpinLock(&LockHandle);
          v47 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v48 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && LockHandle.OldIrql <= 0xFu && v48 >= 2u )
            {
              v49 = KeGetCurrentPrcb();
              v50 = v49->SchedulerAssist;
              v51 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v34 = (v51 & v50[5]) == 0;
              v50[5] &= v51;
              if ( v34 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v49);
              }
            }
          }
          __writecr8(v47);
        }
        CcPostDeferredWrites(v14, v5);
      }
      while ( KeWaitForSingleObject(&Object, Executive, 0, 0, &CcIdleDelay) );
    }
  }
LABEL_121:
  v37 = 1;
LABEL_122:
  v39 = P;
LABEL_123:
  if ( !v75 )
  {
    goto LABEL_158;
  }
  ++v39[48];
  v80.LockQueue.Lock = &CcMasterLock;
  v52 = 0;
  v80.LockQueue.Next = 0LL;
  *(_QWORD *)&v80.OldIrql = 0LL;
  v53 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu )
  {
    v54 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v53 == 2 )
    {
      LODWORD(v55) = v86;
    }
    else
    {
      v55 = (-1LL << (v53 + 1)) & 4;
    }
    v54[5] |= v55;
  }
  v80.OldIrql = v53;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v80, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v56 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v80);
    if ( v56 )
    {
      KxWaitForLockOwnerShip(&v80, v56);
    }
  }
  v57 = *((_DWORD *)v39 + 1);
  if ( !v57 )
  {
    KeBugCheckEx(0x34u, 0x645uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v58 = v57 - 1;
  *((_DWORD *)v39 + 1) = v58;
  if ( !v58 )
  {
    v59 = (_QWORD **)v39[2];
    v60 = (PVOID *)v39[3];
    v52 = 1;
    if ( v59[1] != v39 + 2 || *v60 != v39 + 2 )
    {
      __fastfail(3u);
    }
    *v60 = v59;
    v59[1] = v60;
    _InterlockedDecrement64(&qword_140C5F968);
    v61 = (void *)v39[20];
    if ( v61 )
    {
      ObfDereferenceObject(v61);
      v39[20] = 0LL;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v80, retaddr);
    goto LABEL_149;
  }
  _m_prefetchw(&v80);
  v62 = (__int64)v80.LockQueue.Next;
  if ( v80.LockQueue.Next )
  {
LABEL_147:
    v80.LockQueue.Next = 0LL;
    v63 = (unsigned __int8)v80.LockQueue.Lock;
    if ( ((v63 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v62 + 8), (__int64)v80.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v73, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v62 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_149;
  }
  if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)v80.LockQueue.Lock,
                                0LL,
                                (signed __int64)&v80) != &v80 )
  {
    v62 = KxWaitForLockChainValid(&v80);
    goto LABEL_147;
  }
LABEL_149:
  v64 = v80.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v65 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v65 <= 0xFu && v80.OldIrql <= 0xFu && v65 >= 2u )
    {
      v66 = KeGetCurrentPrcb();
      v67 = v66->SchedulerAssist;
      v68 = ~(unsigned __int16)(-1LL << (v80.OldIrql + 1));
      v34 = (v68 & v67[5]) == 0;
      v67[5] &= v68;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v66);
      }
    }
  }
  __writecr8(v64);
  if ( v52 )
  {
    v69 = *((_DWORD *)v39 + 51);
    ExFreePoolWithTag(v39, 'mVcC');
    DbgPrintEx(
      0x7Fu,
      3u,
      "[%04x:%04x]CcDecrementVolumeUseCountWithDelete: VCM:%p(vid:%2lx) Freed!\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      v39,
      v69);
  }
LABEL_158:
  if ( v76 )
  {
    v70 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 1296), 0xFFFFFFFFFFFFFFFFuLL);
    v71 = v70 <= 1;
    v72 = v70 - 1;
    if ( v71 )
    {
      if ( v72 )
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
  return v37;
}
