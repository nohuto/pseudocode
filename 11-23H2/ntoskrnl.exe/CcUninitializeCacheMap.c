/*
 * XREFs of CcUninitializeCacheMap
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcDeleteSharedCacheMap
 *     CcDereferencePartition
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeWorkQueueEntry
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcPurgeCacheSection
 *     CcScheduleLazyWriteScan
 *     ExFreePoolWithTag
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObject
 */

BOOLEAN __stdcall CcUninitializeCacheMap(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER TruncateSize,
        PCACHE_UNINITIALIZE_EVENT UninitializeEvent)
{
  __int64 v5; // r15
  __int64 v6; // r13
  unsigned __int8 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  PFILE_OBJECT v11; // r8
  PFILE_OBJECT *PrivateCacheMap; // r12
  char *SharedCacheMap; // rbx
  PFILE_OBJECT v14; // rax
  __int64 v15; // rdx
  _QWORD *p_Type; // rcx
  PFILE_OBJECT v17; // rdx
  PVOID *v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r9
  int v23; // eax
  bool v24; // zf
  unsigned __int64 v25; // rbx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  int v30; // eax
  bool v31; // bl
  BOOLEAN v32; // di
  _BYTE *v33; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v35; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int64 v39; // rbx
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  __int64 v44; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v47; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v49; // [rsp+68h] [rbp-18h] BYREF
  bool v51; // [rsp+D8h] [rbp+58h]

  ListEntry = 0LL;
  *(_QWORD *)&v47.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v47.LockQueue.Lock = &CcMasterLock;
  memset(&v49, 0, sizeof(v49));
  v47.LockQueue.Next = 0LL;
  v5 = 0LL;
  v51 = 0;
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v9) = 4;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  v47.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v47, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v10 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v47);
    if ( v10 )
    {
      KxWaitForLockOwnerShip((__int64)&v47, v10);
    }
  }
  v11 = FileObject;
  PrivateCacheMap = (PFILE_OBJECT *)FileObject->PrivateCacheMap;
  SharedCacheMap = (char *)FileObject->SectionObjectPointer->SharedCacheMap;
  if ( SharedCacheMap )
  {
    v6 = 0LL;
    v5 = *((_QWORD *)SharedCacheMap + 67);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v6 = *((_QWORD *)SharedCacheMap + 75);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( v6 && _InterlockedIncrement64((volatile signed __int64 *)(v6 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
    v11 = FileObject;
  }
  if ( PrivateCacheMap )
  {
    if ( PrivateCacheMap[1] != v11 )
    {
      KeBugCheckEx(0x34u, 0xAABuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( !v5 )
    {
      KeBugCheckEx(0x34u, 0xAB1uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( PrivateCacheMap[14] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 832), &v49);
      v14 = PrivateCacheMap[14];
      if ( v14 )
      {
        v15 = *(_QWORD *)&v14->Type;
        ++CcDbgNumberOfNoopedReadAheads;
        p_Type = &v14->DeviceObject->Type;
        ListEntry = (PSLIST_ENTRY)v14;
        if ( *(PFILE_OBJECT *)(v15 + 8) != v14 || (PFILE_OBJECT)*p_Type != v14 )
        {
          goto LABEL_36;
        }
        *p_Type = v15;
        *(_QWORD *)(v15 + 8) = p_Type;
        v14->DeviceObject = 0LL;
        *(_QWORD *)&v14->Type = 0LL;
        if ( (PFILE_OBJECT)v14->Vpb != FileObject )
        {
          KeBugCheckEx(0x34u, 0xAD2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        --*((_DWORD *)SharedCacheMap + 1);
        --*((_DWORD *)SharedCacheMap + 136);
      }
      KxReleaseQueuedSpinLock((signed __int64)&v49);
      v11 = FileObject;
    }
    --*((_DWORD *)SharedCacheMap + 1);
    v17 = PrivateCacheMap[12];
    v18 = (PVOID *)PrivateCacheMap[13];
    if ( (PFILE_OBJECT *)v17->DeviceObject == PrivateCacheMap + 12 && *v18 == PrivateCacheMap + 12 )
    {
      *v18 = v17;
      v17->DeviceObject = (PDEVICE_OBJECT)v18;
      if ( PrivateCacheMap == (PFILE_OBJECT *)(SharedCacheMap + 384) )
      {
        *(_WORD *)PrivateCacheMap = 0;
        PrivateCacheMap = 0LL;
      }
      v11->PrivateCacheMap = 0LL;
      goto LABEL_37;
    }
LABEL_36:
    __fastfail(3u);
  }
LABEL_37:
  if ( !SharedCacheMap )
  {
    if ( TruncateSize && !TruncateSize->QuadPart && v11->SectionObjectPointer->DataSectionObject )
    {
      if ( v5 )
      {
        KeBugCheckEx(0x34u, 0xBF9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KxReleaseQueuedSpinLock((signed __int64)&v47);
      OldIrql = v47.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v35 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && v47.OldIrql <= 0xFu && v35 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v37 = CurrentPrcb->SchedulerAssist;
          v38 = ~(unsigned __int16)(-1LL << (v47.OldIrql + 1));
          v24 = (v38 & v37[5]) == 0;
          v37[5] &= v38;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      CcPurgeCacheSection(FileObject->SectionObjectPointer, TruncateSize, 0, 0);
    }
    else
    {
      KxReleaseQueuedSpinLock((signed __int64)&v47);
      v39 = v47.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && v47.OldIrql <= 0xFu && v40 >= 2u )
        {
          v41 = KeGetCurrentPrcb();
          v42 = v41->SchedulerAssist;
          v43 = ~(unsigned __int16)(-1LL << (v47.OldIrql + 1));
          v24 = (v43 & v42[5]) == 0;
          v42[5] &= v43;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick(v41);
          }
        }
      }
      __writecr8(v39);
    }
    if ( UninitializeEvent )
    {
      KeSetEvent(&UninitializeEvent->Event, 0, 0);
    }
    goto LABEL_107;
  }
  if ( TruncateSize )
  {
    if ( TruncateSize->QuadPart || !*((_QWORD *)SharedCacheMap + 1) )
    {
      if ( *((char **)SharedCacheMap + 29) == SharedCacheMap + 232 )
      {
        *((LARGE_INTEGER *)SharedCacheMap + 1) = *TruncateSize;
      }
    }
    else
    {
      *((_DWORD *)SharedCacheMap + 38) |= 0x10u;
    }
  }
  if ( *((_DWORD *)SharedCacheMap + 1) )
  {
    if ( UninitializeEvent )
    {
      if ( *((char **)SharedCacheMap + 29) == SharedCacheMap + 232 )
      {
        UninitializeEvent->Next = (_CACHE_UNINITIALIZE_EVENT *)*((_QWORD *)SharedCacheMap + 35);
        *((_QWORD *)SharedCacheMap + 35) = UninitializeEvent;
        v51 = (v11->DeviceObject->Characteristics & 0x10) != 0;
      }
      else
      {
        KeSetEvent(&UninitializeEvent->Event, 0, 0);
      }
    }
    goto LABEL_49;
  }
  if ( *((char **)SharedCacheMap + 29) != SharedCacheMap + 232 )
  {
    KeBugCheckEx(0x34u, 0xB4EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( UninitializeEvent )
  {
    UninitializeEvent->Next = (_CACHE_UNINITIALIZE_EVENT *)*((_QWORD *)SharedCacheMap + 35);
    *((_QWORD *)SharedCacheMap + 35) = UninitializeEvent;
    v51 = (v11->DeviceObject->Characteristics & 0x10) != 0;
  }
  v30 = *((_DWORD *)SharedCacheMap + 38);
  if ( (v30 & 4) != 0 || UninitializeEvent )
  {
    if ( (v30 & 0x20) == 0 )
    {
      if ( !*((_DWORD *)SharedCacheMap + 28)
        && ((v30 & 0x400) == 0 || *((_QWORD *)SharedCacheMap + 5) == 0x7FFFFFFFFFFFFFFFLL) )
      {
        CcDeleteSharedCacheMap(SharedCacheMap, &v47, (signed __int64)&LockHandle, 0, 0LL);
        v31 = 0;
        v32 = 1;
        goto LABEL_108;
      }
      goto LABEL_75;
    }
  }
  else if ( (v30 & 0x20) == 0 )
  {
LABEL_75:
    CcInsertIntoDirtySharedCacheMapList((__int64)SharedCacheMap);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    v33 = (_BYTE *)(*((_QWORD *)SharedCacheMap + 75) + 986LL);
  }
  else
  {
    v33 = (_BYTE *)(*((_QWORD *)SharedCacheMap + 67) + 1050LL);
  }
  *v33 = 1;
  if ( *(_BYTE *)(v5 + 1294) )
  {
    *((_DWORD *)SharedCacheMap + 38) |= 0x10000u;
    CcScheduleLazyWriteScan((_BYTE *)v5, (_BYTE *)v6, 1, 1);
  }
  else if ( !UninitializeEvent || (*((_DWORD *)SharedCacheMap + 38) & 0x20) != 0 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v5, (_BYTE *)v6, 0, 0);
  }
  else
  {
    CcScheduleLazyWriteScan((_BYTE *)v5, (_BYTE *)v6, 1, 1);
  }
LABEL_49:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v19 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v20 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
    {
      v21 = KeGetCurrentPrcb();
      v22 = v21->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v24 = (v23 & v22[5]) == 0;
      v22[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick(v21);
      }
    }
  }
  __writecr8(v19);
  KxReleaseQueuedSpinLock((signed __int64)&v47);
  v25 = v47.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v26 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && v47.OldIrql <= 0xFu && v26 >= 2u )
    {
      v27 = KeGetCurrentPrcb();
      v28 = v27->SchedulerAssist;
      v29 = ~(unsigned __int16)(-1LL << (v47.OldIrql + 1));
      v24 = (v29 & v28[5]) == 0;
      v28[5] &= v29;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick(v27);
      }
    }
  }
  __writecr8(v25);
LABEL_107:
  v31 = v51;
  v32 = 0;
LABEL_108:
  if ( EnableFeatureServicing_45016043 )
  {
    CcFreePrivateCacheMapIgnoreNull(PrivateCacheMap);
  }
  else if ( PrivateCacheMap )
  {
    ExFreePoolWithTag(PrivateCacheMap, 0);
  }
  if ( v31 )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v5, 1);
  }
  if ( ListEntry )
  {
    ObfDereferenceObject(FileObject);
    v44 = *((_QWORD *)&ListEntry[1].Next + 1);
    if ( v44 )
    {
      IoDiskIoAttributionDereference(v44);
    }
    CcFreeWorkQueueEntry(ListEntry);
  }
  if ( v5 )
  {
    CcDereferencePartition(v5);
    if ( v6 )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8)) <= -1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  return v32;
}
