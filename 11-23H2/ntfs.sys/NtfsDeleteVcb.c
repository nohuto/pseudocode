/*
 * XREFs of NtfsDeleteVcb
 * Callers:
 *     NtfsReleaseVcbCheckDelete
 * Callees:
 *     ClearFlagInterlocked
 *     IoPerfFreeEntityData
 *     LfsDeleteLogHandle
 *     NtfsAcquireExclusiveFcb
 *     NtfsBypassIoDismountCleanup
 *     NtfsCleanupTieringInfo
 *     NtfsDeleteDaxVcb
 *     NtfsDeleteFcb
 *     NtfsDeletePerVolumeTelemetry
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsDeleteScb
 *     NtfsFreeMftViewCounts
 *     NtfsFreeRestartTable
 *     NtfsFullDeleteLcb
 *     NtfsGetNextChildScb
 *     NtfsSynchronizeWithRepairThread
 *     NtfsTeardownCorruptionLru
 *     NtfsTeardownTornWriteLru
 *     NtfsUninitializeHashTable
 *     NtOfsPurgeSecurityCache
 *     SetFlagInterlocked
 */

char __fastcall NtfsDeleteVcb(__int64 a1, _ERESOURCE **a2)
{
  char v4; // si
  _DEVICE_OBJECT *p_SharedWaiters; // r12
  SHORT *p_ActiveCount; // rcx
  _FILE_OBJECT *Blink; // rcx
  __int64 v8; // rax
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **p_OwnerEntry; // rax
  char *v13; // rbx
  _DWORD *SharedWaiters; // rcx
  unsigned __int64 *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  wchar_t *v22; // rcx
  PVOID ExclusiveWaiters; // rcx
  PVOID *p_ExclusiveWaiters; // rax
  _QWORD *v25; // rcx
  void *v26; // rcx
  POWNER_ENTRY OwnerTable; // rcx
  void *v28; // rcx
  void *v29; // rcx
  POWNER_ENTRY v30; // rcx
  PVOID v31; // rcx
  PVOID v32; // rcx
  void *v33; // rcx
  PVOID v34; // rcx
  int *v35; // rcx
  _LIST_ENTRY *v36; // rcx
  void *v37; // rcx
  void **v39; // rcx
  _QWORD *v40; // r14
  _QWORD *v41; // rbx
  PVOID v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rdx
  _QWORD *v46; // rax
  __int64 v47[9]; // [rsp+20h] [rbp-48h] BYREF
  char v48; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *NextChildScb; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  p_SharedWaiters = (_DEVICE_OBJECT *)&(*a2)[-4].SharedWaiters;
  IoPerfFreeEntityData((__int64)&(*a2)[101].OwnerEntry.EntryCounts);
  NtfsDeletePerVolumeTelemetry((__int64)*a2);
  if ( (*a2)[114].SystemResourcesList.Blink )
  {
    NtfsBypassIoDismountCleanup((__int64)*a2);
  }
  p_ActiveCount = &(*a2)->ActiveCount;
  if ( (*(_DWORD *)p_ActiveCount & 0x800) != 0 )
  {
    ClearFlagInterlocked(p_ActiveCount, 2048);
    FsRtlHeatUninit((__int64)&(*a2)[79].ActiveEntries, (__int64)&(*a2)[79].NumberOfExclusiveWaiters);
  }
  NtOfsPurgeSecurityCache((__int64)*a2, 1);
  Blink = (_FILE_OBJECT *)(*a2)[2].SystemResourcesList.Blink;
  if ( Blink && ((*a2)[5].OwnerEntry.OwnerThread & 0x800000000LL) == 0 )
  {
    CcUninitializeCacheMap(Blink, &NtfsLarge0, 0LL);
    HIDWORD((*a2)[5].OwnerEntry.OwnerThread) |= 8u;
    ObfDereferenceObject((*a2)[2].SystemResourcesList.Blink);
  }
  v8 = (__int64)*a2;
  if ( (*a2)[2].SystemResourcesList.Blink )
  {
    return v4;
  }
  v9 = *(_ERESOURCE **)(v8 + 4920);
  if ( v9 && v9 != (_ERESOURCE *)(v8 + 832) )
  {
    NtfsFreeRestartTable(v9);
    ExFreePoolWithTag((*a2)[47].SharedWaiters, 0);
    (*a2)[47].SharedWaiters = 0LL;
  }
  if ( (*a2)[64].SpinLock )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[64].Address);
  }
  if ( (*a2)[65].SystemResourcesList.Blink )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65]);
  }
  if ( *(_QWORD *)&(*a2)[65].ActiveCount )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].OwnerTable);
  }
  if ( (*a2)[65].ExclusiveWaiters )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].SharedWaiters);
  }
  if ( *(_QWORD *)&(*a2)[65].OwnerEntry.EntryCounts.Value )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].OwnerEntry);
  }
  if ( *(_QWORD *)&(*a2)[76].OwnerEntry.EntryCounts.Value )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[76].OwnerEntry);
  }
  v10 = (__int64)*a2;
  if ( !*(_QWORD *)&(*a2)[15].ActiveEntries && (*(_DWORD *)(v10 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1640));
    LODWORD((*a2)[16].OwnerTable) |= 2u;
  }
  v11 = (__int64)*a2;
  if ( !*(_QWORD *)&(*a2)[16].ActiveCount && (*(_DWORD *)(v11 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1704));
    *(_DWORD *)&(*a2)[16].MiscFlags |= 2u;
  }
  while ( 1 )
  {
    p_OwnerEntry = (void **)&(*a2)[15].OwnerEntry;
    v13 = (char *)*p_OwnerEntry;
    if ( *p_OwnerEntry == p_OwnerEntry )
    {
      break;
    }
    if ( *((void ***)v13 + 1) != p_OwnerEntry || (v39 = *(void ***)v13, *(char **)(*(_QWORD *)v13 + 8LL) != v13) )
    {
LABEL_91:
      __fastfail(3u);
    }
    *p_OwnerEntry = v39;
    v39[1] = p_OwnerEntry;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 16));
    if ( v13 != (char *)&(*a2)[16].ActiveCount && v13 != (char *)&(*a2)[15].ActiveEntries )
    {
      ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v13);
    }
  }
  SharedWaiters = (*a2)[2].SharedWaiters;
  if ( SharedWaiters )
  {
    ClearFlagInterlocked(SharedWaiters + 1, 4);
    NtfsFullDeleteLcb(a1, 0LL, (__int64 *)&(*a2)[2].SharedWaiters);
    (*a2)[2].SharedWaiters = 0LL;
  }
  while ( 1 )
  {
    v15 = (unsigned __int64 *)&(*a2)[6].SharedWaiters;
    v48 = 0;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v15, 0);
    v16 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)&(*a2)[12].SpinLock, &RestartKey);
    v17 = (__int64)v16;
    if ( v16 )
    {
      v17 = v16[1];
    }
    v18 = (__int64)&(*a2)[6].SharedWaiters;
    v47[0] = v17;
    ExReleasePushLockEx(v18, 0LL);
    if ( !v17 )
    {
      break;
    }
    NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v17, 0LL, 1);
      if ( !NextChildScb )
      {
        break;
      }
      NtfsDeleteScb(a1, (__int64 *)&NextChildScb);
    }
    v40 = (_QWORD *)(v17 + 48);
    while ( 1 )
    {
      v41 = (_QWORD *)*v40;
      if ( (_QWORD *)*v40 == v40 )
      {
        break;
      }
      v43 = *(v41 - 4);
      v44 = (__int64)(v41 - 7);
      NextChildScb = (_QWORD *)v44;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v43 + 176), 0LL, 1);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v44 + 24), (__int64 *)&NextChildScb);
    }
    v48 = 0;
    *(_QWORD *)(v17 + 304) = &v48;
    NtfsDeleteFcb(a1, v47, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].SpinLock);
  v19 = (__int64)*a2;
  if ( (_ERESOURCE *)(*a2)[56].SystemResourcesList.Flink == &(*a2)[56] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v19 + 6336));
    v20 = *(void **)&(*a2)[7].OwnerEntry.EntryCounts.Value;
    if ( v20 && v20 != Source1 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    *(_QWORD *)&(*a2)[7].OwnerEntry.EntryCounts.Value = 0LL;
    v21 = *(void **)&(*a2)[7].NumberOfSharedWaiters;
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)&(*a2)[7].NumberOfSharedWaiters = 0LL;
    }
    v22 = *(wchar_t **)&(*a2)[45].ActiveCount;
    if ( v22 && v22 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)&(*a2)[45].ActiveCount = 0LL;
    }
    ExclusiveWaiters = (*a2)[76].ExclusiveWaiters;
    if ( ExclusiveWaiters )
    {
      ExFreePoolWithTag(ExclusiveWaiters, 0);
      (*a2)[76].ExclusiveWaiters = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&(*a2)[14].SystemResourcesList.Blink);
    LfsDeleteLogHandle(*(PERESOURCE **)&(*a2)[2].ActiveCount);
    *(_QWORD *)&(*a2)[2].ActiveCount = 0LL;
    while ( 1 )
    {
      p_ExclusiveWaiters = &(*a2)[47].ExclusiveWaiters;
      v25 = *p_ExclusiveWaiters;
      if ( *p_ExclusiveWaiters == p_ExclusiveWaiters )
      {
        break;
      }
      v45 = *v25;
      if ( *(_QWORD **)(*v25 + 8LL) != v25 )
      {
        goto LABEL_91;
      }
      v46 = (_QWORD *)v25[1];
      if ( (_QWORD *)*v46 != v25 )
      {
        goto LABEL_91;
      }
      *v46 = v45;
      *(_QWORD *)(v45 + 8) = v46;
      ExFreePoolWithTag(v25, 0);
    }
    NtfsFreeRestartTable(*a2 + 8);
    NtfsFreeRestartTable((_ERESOURCE *)((char *)*a2 + 1064));
    if ( (HIDWORD((*a2)->SystemResourcesList.Flink) & 0x400) != 0 )
    {
      v42 = (*a2)[2].ExclusiveWaiters;
      if ( v42 )
      {
        ExFreePoolWithTag(v42, 0);
        (*a2)[2].ExclusiveWaiters = 0LL;
      }
    }
    NtfsUninitializeHashTable((__int64)&(*a2)[48].OwnerTable);
    NtfsTeardownCorruptionLru((__int64)*a2);
    NtfsTeardownTornWriteLru((__int64)*a2);
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 2160));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 2328));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 6880));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 7016));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 11744));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 7968));
    ExDeleteResourceLite(*a2 + 78);
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 10872));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 10768));
    ExDeleteResourceLite((_ERESOURCE *)((char *)*a2 + 11496));
    v26 = *(void **)&(*a2)[7].MiscFlags;
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *(_QWORD *)&(*a2)[7].MiscFlags = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)&(*a2)[45].ExclusiveWaiters);
    OwnerTable = (*a2)[55].OwnerTable;
    if ( OwnerTable )
    {
      ExFreePoolWithTag(OwnerTable, 0);
    }
    v28 = *(void **)&(*a2)[55].ActiveCount;
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v29 = *(void **)&(*a2)[52].OwnerEntry.EntryCounts.Value;
    if ( v29 )
    {
      MmFreeMappingAddress(v29, 'bftN');
    }
    v30 = (*a2)[53].OwnerTable;
    if ( v30 )
    {
      MmFreeMappingAddress(v30, 'bftN');
    }
    v31 = (*a2)[55].ExclusiveWaiters;
    if ( v31 )
    {
      MmFreeMappingAddress(v31, 'bftN');
    }
    v32 = (*a2)[55].SharedWaiters;
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
    }
    ObfDereferenceObject((*a2)[2].OwnerTable);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[17].SpinLock);
    v33 = *(void **)&(*a2)[47].ActiveCount;
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      *(_QWORD *)&(*a2)[47].ActiveCount = 0LL;
    }
    v34 = (*a2)[64].SharedWaiters;
    if ( v34 != (PVOID)NtfsReserveStackTxfFlush && v34 )
    {
      KeFreeCalloutStack();
    }
    (*a2)[64].SharedWaiters = 0LL;
    v35 = *(int **)&(*a2)[53].MiscFlags;
    if ( v35 != &dword_1C00A84D8 && v35 )
    {
      NtfsDeleteReservedBuffer((__int64)(v35 + 32));
      NtfsDeleteReservedHeader(*(char **)&(*a2)[53].MiscFlags);
      ExFreePoolWithTag(*(PVOID *)&(*a2)[53].MiscFlags, 0);
    }
    NtfsFreeMftViewCounts((__int64)*a2);
    v36 = (*a2)[79].SystemResourcesList.Blink;
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
    }
    NtfsCleanupTieringInfo((_QWORD **)&(*a2)[4].SpinLock);
    NtfsDeleteDaxVcb(a1, (__int64)*a2);
    v37 = *(void **)&(*a2)[105].ActiveEntries;
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
    }
    IoDeleteDevice(p_SharedWaiters);
    *a2 = 0LL;
    return 1;
  }
  SetFlagInterlocked((unsigned int *)(v19 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].SpinLock);
  return 0;
}
