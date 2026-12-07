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
  __int64 v3; // r9
  __int64 v6; // r15
  __int64 v7; // r13
  unsigned __int8 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  PFILE_OBJECT v12; // r8
  PFILE_OBJECT *PrivateCacheMap; // r12
  char *SharedCacheMap; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  PFILE_OBJECT v18; // rax
  __int64 v19; // rdx
  _QWORD *p_Type; // rcx
  PFILE_OBJECT **v21; // rdx
  PVOID *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rbx
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  int v30; // eax
  bool v31; // zf
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  int v37; // eax
  bool v38; // bl
  BOOLEAN v39; // di
  _BYTE *v40; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v42; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v44; // r9
  int v45; // eax
  unsigned __int64 v46; // rbx
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  __int64 v51; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v54; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v56; // [rsp+68h] [rbp-18h] BYREF
  bool v58; // [rsp+D8h] [rbp+58h]

  ListEntry = 0LL;
  *(_QWORD *)&v54.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v54.LockQueue.Lock = &CcMasterLock;
  memset(&v56, 0, sizeof(v56));
  v54.LockQueue.Next = 0LL;
  v6 = 0LL;
  v58 = 0;
  v7 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v10) = 4;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v3 = (unsigned int)v10 | SchedulerAssist[5];
    SchedulerAssist[5] = v3;
  }
  v54.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v54, (volatile __int64 *)&CcMasterLock);
  }
  else
  {
    v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v54);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)&v54, v11);
    }
  }
  v12 = FileObject;
  PrivateCacheMap = (PFILE_OBJECT *)FileObject->PrivateCacheMap;
  SharedCacheMap = (char *)FileObject->SectionObjectPointer->SharedCacheMap;
  if ( SharedCacheMap )
  {
    v7 = 0LL;
    v6 = *((_QWORD *)SharedCacheMap + 67);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v7 = *((_QWORD *)SharedCacheMap + 75);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( v7 && _InterlockedIncrement64((volatile signed __int64 *)(v7 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v12 = FileObject;
  }
  if ( !PrivateCacheMap )
  {
    v23 = 0LL;
    goto LABEL_38;
  }
  if ( PrivateCacheMap[1] != v12 )
  {
    KeBugCheckEx(0x34u, 0xAABuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( !v6 )
  {
    KeBugCheckEx(0x34u, 0xAB1uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( PrivateCacheMap[14] )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 832), &v56);
    v18 = PrivateCacheMap[14];
    if ( v18 )
    {
      v19 = *(_QWORD *)&v18->Type;
      ++CcDbgNumberOfNoopedReadAheads;
      p_Type = &v18->DeviceObject->Type;
      ListEntry = (PSLIST_ENTRY)v18;
      if ( *(PFILE_OBJECT *)(v19 + 8) != v18 || (PFILE_OBJECT)*p_Type != v18 )
      {
LABEL_36:
        __fastfail(3u);
      }
      *p_Type = v19;
      *(_QWORD *)(v19 + 8) = p_Type;
      v15 = 0LL;
      v18->DeviceObject = 0LL;
      *(_QWORD *)&v18->Type = 0LL;
      if ( (PFILE_OBJECT)v18->Vpb != FileObject )
      {
        KeBugCheckEx(0x34u, 0xAD2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      --*((_DWORD *)SharedCacheMap + 1);
      --*((_DWORD *)SharedCacheMap + 136);
    }
    KxReleaseQueuedSpinLock((signed __int64)&v56, v15, v16, v17);
    v12 = FileObject;
  }
  --*((_DWORD *)SharedCacheMap + 1);
  v21 = (PFILE_OBJECT **)PrivateCacheMap[12];
  v22 = (PVOID *)PrivateCacheMap[13];
  if ( v21[1] != PrivateCacheMap + 12 || *v22 != PrivateCacheMap + 12 )
  {
    goto LABEL_36;
  }
  *v22 = v21;
  v21[1] = (PFILE_OBJECT *)v22;
  v23 = 0LL;
  if ( PrivateCacheMap == (PFILE_OBJECT *)(SharedCacheMap + 384) )
  {
    *(_WORD *)PrivateCacheMap = 0;
    PrivateCacheMap = 0LL;
  }
  v12->PrivateCacheMap = 0LL;
LABEL_38:
  if ( !SharedCacheMap )
  {
    if ( TruncateSize && !TruncateSize->QuadPart && v12->SectionObjectPointer->DataSectionObject )
    {
      if ( v6 )
      {
        KeBugCheckEx(0x34u, 0xBF9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KxReleaseQueuedSpinLock((signed __int64)&v54, 0LL, (__int64)v12, v3);
      OldIrql = v54.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && v54.OldIrql <= 0xFu && v42 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v44 = CurrentPrcb->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << (v54.OldIrql + 1));
          v31 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v31 )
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
      KxReleaseQueuedSpinLock((signed __int64)&v54, 0LL, (__int64)v12, v3);
      v46 = v54.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && v54.OldIrql <= 0xFu && v47 >= 2u )
        {
          v48 = KeGetCurrentPrcb();
          v49 = v48->SchedulerAssist;
          v50 = ~(unsigned __int16)(-1LL << (v54.OldIrql + 1));
          v31 = (v50 & v49[5]) == 0;
          v49[5] &= v50;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick(v48);
          }
        }
      }
      __writecr8(v46);
    }
    if ( UninitializeEvent )
    {
      KeSetEvent(&UninitializeEvent->Event, 0, 0);
    }
    goto LABEL_108;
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
        v58 = (v12->DeviceObject->Characteristics & 0x10) != 0;
      }
      else
      {
        KeSetEvent(&UninitializeEvent->Event, 0, 0);
      }
    }
    goto LABEL_50;
  }
  if ( *((char **)SharedCacheMap + 29) != SharedCacheMap + 232 )
  {
    KeBugCheckEx(0x34u, 0xB4EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( UninitializeEvent )
  {
    UninitializeEvent->Next = (_CACHE_UNINITIALIZE_EVENT *)*((_QWORD *)SharedCacheMap + 35);
    *((_QWORD *)SharedCacheMap + 35) = UninitializeEvent;
    v58 = (v12->DeviceObject->Characteristics & 0x10) != 0;
  }
  v37 = *((_DWORD *)SharedCacheMap + 38);
  if ( (v37 & 4) != 0 || UninitializeEvent )
  {
    if ( (v37 & 0x20) == 0 )
    {
      if ( !*((_DWORD *)SharedCacheMap + 28)
        && ((v37 & 0x400) == 0 || *((_QWORD *)SharedCacheMap + 5) == 0x7FFFFFFFFFFFFFFFLL) )
      {
        CcDeleteSharedCacheMap(SharedCacheMap, &v54, (signed __int64)&LockHandle, 0, 0LL);
        v38 = 0;
        v39 = 1;
        goto LABEL_109;
      }
      goto LABEL_76;
    }
  }
  else if ( (v37 & 0x20) == 0 )
  {
LABEL_76:
    CcInsertIntoDirtySharedCacheMapList((__int64)SharedCacheMap);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    v40 = (_BYTE *)(*((_QWORD *)SharedCacheMap + 75) + 986LL);
  }
  else
  {
    v40 = (_BYTE *)(*((_QWORD *)SharedCacheMap + 67) + 1050LL);
  }
  *v40 = 1;
  if ( *(_BYTE *)(v6 + 1294) )
  {
    *((_DWORD *)SharedCacheMap + 38) |= 0x10000u;
    CcScheduleLazyWriteScan((_BYTE *)v6, (_BYTE *)v7, 1, 1);
  }
  else if ( !UninitializeEvent || (*((_DWORD *)SharedCacheMap + 38) & 0x20) != 0 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v6, (_BYTE *)v7, 0, 0);
  }
  else
  {
    CcScheduleLazyWriteScan((_BYTE *)v6, (_BYTE *)v7, 1, 1);
  }
LABEL_50:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, (__int64)v12, v3);
  v27 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v26 = (__int64)v29->SchedulerAssist;
      v24 = -1LL << (LockHandle.OldIrql + 1);
      v30 = ~(unsigned __int16)v24;
      v31 = (v30 & *(_DWORD *)(v26 + 20)) == 0;
      v25 = (unsigned int)v30 & *(_DWORD *)(v26 + 20);
      *(_DWORD *)(v26 + 20) = v25;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(v29);
      }
    }
  }
  __writecr8(v27);
  KxReleaseQueuedSpinLock((signed __int64)&v54, v24, v25, v26);
  v32 = v54.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v33 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v54.OldIrql <= 0xFu && v33 >= 2u )
    {
      v34 = KeGetCurrentPrcb();
      v35 = v34->SchedulerAssist;
      v36 = ~(unsigned __int16)(-1LL << (v54.OldIrql + 1));
      v31 = (v36 & v35[5]) == 0;
      v35[5] &= v36;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(v34);
      }
    }
  }
  __writecr8(v32);
LABEL_108:
  v38 = v58;
  v39 = 0;
LABEL_109:
  if ( EnableFeatureServicing_45016043 )
  {
    CcFreePrivateCacheMapIgnoreNull(PrivateCacheMap);
  }
  else if ( PrivateCacheMap )
  {
    ExFreePoolWithTag(PrivateCacheMap, 0);
  }
  if ( v38 )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v6, 1);
  }
  if ( ListEntry )
  {
    ObfDereferenceObject(FileObject);
    v51 = *((_QWORD *)&ListEntry[1].Next + 1);
    if ( v51 )
    {
      IoDiskIoAttributionDereference(v51);
    }
    CcFreeWorkQueueEntry(ListEntry);
  }
  if ( v6 )
  {
    CcDereferencePartition(v6);
    if ( v7 )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)(v7 + 8)) <= -1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  return v39;
}
