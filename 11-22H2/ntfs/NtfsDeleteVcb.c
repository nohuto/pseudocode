/*
 * XREFs of NtfsDeleteVcb @ 0x1C016C7C0
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsDeleteDaxVcb @ 0x1C0029300 (NtfsDeleteDaxVcb.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0029334 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005EBD4 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C005EC2C (NtfsDeleteReservedHeader.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsFreeRestartTable @ 0x1C014D860 (NtfsFreeRestartTable.c)
 *     NtfsTeardownTornWriteLru @ 0x1C016C37C (NtfsTeardownTornWriteLru.c)
 *     NtfsCleanupTieringInfo @ 0x1C016C478 (NtfsCleanupTieringInfo.c)
 *     NtfsFreeMftViewCounts @ 0x1C016C570 (NtfsFreeMftViewCounts.c)
 *     LfsDeleteLogHandle @ 0x1C016C630 (LfsDeleteLogHandle.c)
 *     NtfsUninitializeHashTable @ 0x1C016C6D0 (NtfsUninitializeHashTable.c)
 *     NtfsTeardownCorruptionLru @ 0x1C016C720 (NtfsTeardownCorruptionLru.c)
 *     NtOfsPurgeSecurityCache @ 0x1C016CFBC (NtOfsPurgeSecurityCache.c)
 *     IoPerfFreeEntityData @ 0x1C016D054 (IoPerfFreeEntityData.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C016D11C (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsBypassIoDismountCleanup @ 0x1C0208D40 (NtfsBypassIoDismountCleanup.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, struct _ERESOURCE **a2)
{
  char v4; // si
  _DEVICE_OBJECT *p_SharedWaiters; // r12
  __int64 v6; // rdx
  SHORT *p_ActiveCount; // rcx
  _FILE_OBJECT *Blink; // rcx
  __int64 v9; // rax
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void **p_OwnerEntry; // rax
  char *v14; // rbx
  _DWORD *SharedWaiters; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  wchar_t *v23; // rcx
  PVOID ExclusiveWaiters; // rcx
  PVOID *p_ExclusiveWaiters; // rax
  _QWORD *v26; // rcx
  PVOID Reserved2; // rcx
  POWNER_ENTRY OwnerTable; // rcx
  void *v29; // rcx
  void *v30; // rcx
  POWNER_ENTRY v31; // rcx
  PVOID v32; // rcx
  PVOID v33; // rcx
  void *v34; // rcx
  PVOID v35; // rcx
  int *v36; // rcx
  _LIST_ENTRY *v37; // rcx
  void *v38; // rcx
  void **v40; // rcx
  _QWORD *v41; // r14
  _QWORD *v42; // rbx
  PVOID v43; // rcx
  __int64 v44; // rdx
  __int64 *v45; // rbx
  __int64 v46; // rdx
  _QWORD *v47; // rax
  __int64 v48[9]; // [rsp+20h] [rbp-48h] BYREF
  char v49; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *NextChildScb; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  p_SharedWaiters = (_DEVICE_OBJECT *)&(*a2)[-4].SharedWaiters;
  IoPerfFreeEntityData(&(*a2)[101].OwnerEntry.0);
  NtfsDeletePerVolumeTelemetry(*a2);
  if ( (*a2)[114].SystemResourcesList.Blink )
    NtfsBypassIoDismountCleanup();
  v6 = 2048LL;
  p_ActiveCount = &(*a2)->ActiveCount;
  if ( (*(_DWORD *)p_ActiveCount & 0x800) != 0 )
  {
    ClearFlagInterlocked(p_ActiveCount, 2048);
    FsRtlHeatUninit(&(*a2)[79].ActiveEntries, &(*a2)[79].NumberOfExclusiveWaiters);
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(*a2, v6);
  Blink = (_FILE_OBJECT *)(*a2)[2].SystemResourcesList.Blink;
  if ( Blink && ((*a2)[5].OwnerEntry.OwnerThread & 0x800000000LL) == 0 )
  {
    CcUninitializeCacheMap(Blink, &NtfsLarge0, 0LL);
    HIDWORD((*a2)[5].OwnerEntry.OwnerThread) |= 8u;
    ObfDereferenceObject((*a2)[2].SystemResourcesList.Blink);
  }
  v9 = (__int64)*a2;
  if ( (*a2)[2].SystemResourcesList.Blink )
    return v4;
  v10 = *(struct _ERESOURCE **)(v9 + 4920);
  if ( v10 && v10 != (struct _ERESOURCE *)(v9 + 832) )
  {
    NtfsFreeRestartTable(v10);
    ExFreePoolWithTag((*a2)[47].SharedWaiters, 0);
    (*a2)[47].SharedWaiters = 0LL;
  }
  if ( (*a2)[64].SpinLock )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[64].Address);
  if ( (*a2)[65].SystemResourcesList.Blink )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65]);
  if ( *(_QWORD *)&(*a2)[65].ActiveCount )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].OwnerTable);
  if ( (*a2)[65].ExclusiveWaiters )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].SharedWaiters);
  if ( *(_QWORD *)&(*a2)[65].OwnerEntry.0 )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[65].OwnerEntry);
  if ( *(_QWORD *)&(*a2)[76].OwnerEntry.0 )
    RtlFreeUnicodeString((PUNICODE_STRING)&(*a2)[76].OwnerEntry);
  v11 = (__int64)*a2;
  if ( !*(_QWORD *)&(*a2)[15].ActiveEntries && (*(_DWORD *)(v11 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1640));
    LODWORD((*a2)[16].OwnerTable) |= 2u;
  }
  v12 = (__int64)*a2;
  if ( !*(_QWORD *)&(*a2)[16].ActiveCount && (*(_DWORD *)(v12 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1704));
    LODWORD((*a2)[16].Reserved2) |= 2u;
  }
  while ( 1 )
  {
    p_OwnerEntry = (void **)&(*a2)[15].OwnerEntry;
    v14 = (char *)*p_OwnerEntry;
    if ( *p_OwnerEntry == p_OwnerEntry )
      break;
    if ( *((void ***)v14 + 1) != p_OwnerEntry || (v40 = *(void ***)v14, *(char **)(*(_QWORD *)v14 + 8LL) != v14) )
LABEL_91:
      __fastfail(3u);
    *p_OwnerEntry = v40;
    v40[1] = p_OwnerEntry;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 16));
    if ( v14 != (char *)&(*a2)[16].ActiveCount && v14 != (char *)&(*a2)[15].ActiveEntries )
      ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v14);
  }
  SharedWaiters = (*a2)[2].SharedWaiters;
  if ( SharedWaiters )
  {
    ClearFlagInterlocked(SharedWaiters + 1, 4);
    NtfsFullDeleteLcb(a1, 0LL, &(*a2)[2].SharedWaiters);
    (*a2)[2].SharedWaiters = 0LL;
  }
  while ( 1 )
  {
    v16 = (__int64)&(*a2)[6].SharedWaiters;
    v49 = 0;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v16, 0LL);
    v17 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)&(*a2)[12].SpinLock, &RestartKey);
    v18 = (__int64)v17;
    if ( v17 )
      v18 = v17[1];
    v19 = (__int64)&(*a2)[6].SharedWaiters;
    v48[0] = v18;
    ExReleasePushLockEx(v19, 0LL);
    if ( !v18 )
      break;
    NtfsAcquireExclusiveFcb(a1, v18, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v18, 0LL, 1);
      if ( !NextChildScb )
        break;
      NtfsDeleteScb(a1, (__int64 *)&NextChildScb);
    }
    v41 = (_QWORD *)(v18 + 48);
    while ( 1 )
    {
      v42 = (_QWORD *)*v41;
      if ( (_QWORD *)*v41 == v41 )
        break;
      v44 = *(v42 - 4);
      v45 = v42 - 7;
      NextChildScb = v45;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v44 + 176), 0LL, 1);
      NtfsFullDeleteLcb(0LL, v45[3], (PVOID *)&NextChildScb);
    }
    v49 = 0;
    *(_QWORD *)(v18 + 296) = &v49;
    NtfsDeleteFcb(a1, v48, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].SpinLock);
  v20 = (__int64)*a2;
  if ( (struct _ERESOURCE *)(*a2)[56].SystemResourcesList.Flink == &(*a2)[56] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v20 + 6336));
    v21 = *(void **)&(*a2)[7].OwnerEntry.0;
    if ( v21 && v21 != Source1 )
      ExFreePoolWithTag(v21, 0);
    *(_QWORD *)&(*a2)[7].OwnerEntry.0 = 0LL;
    v22 = *(void **)&(*a2)[7].NumberOfSharedWaiters;
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)&(*a2)[7].NumberOfSharedWaiters = 0LL;
    }
    v23 = *(wchar_t **)&(*a2)[45].ActiveCount;
    if ( v23 && v23 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v23, 0);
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
      v26 = *p_ExclusiveWaiters;
      if ( *p_ExclusiveWaiters == p_ExclusiveWaiters )
        break;
      v46 = *v26;
      if ( *(_QWORD **)(*v26 + 8LL) != v26 )
        goto LABEL_91;
      v47 = (_QWORD *)v26[1];
      if ( (_QWORD *)*v47 != v26 )
        goto LABEL_91;
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      ExFreePoolWithTag(v26, 0);
    }
    NtfsFreeRestartTable(*a2 + 8);
    NtfsFreeRestartTable((struct _ERESOURCE *)((char *)*a2 + 1064));
    if ( (HIDWORD((*a2)->SystemResourcesList.Flink) & 0x400) != 0 )
    {
      v43 = (*a2)[2].ExclusiveWaiters;
      if ( v43 )
      {
        ExFreePoolWithTag(v43, 0);
        (*a2)[2].ExclusiveWaiters = 0LL;
      }
    }
    NtfsUninitializeHashTable((__int64)&(*a2)[48].OwnerTable);
    NtfsTeardownCorruptionLru((__int64)*a2);
    NtfsTeardownTornWriteLru((__int64)*a2);
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 2160));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 2328));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 6880));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 7016));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 11744));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 7968));
    ExDeleteResourceLite(*a2 + 78);
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 10872));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 10768));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 11496));
    Reserved2 = (*a2)[7].Reserved2;
    if ( Reserved2 )
    {
      ExFreePoolWithTag(Reserved2, 0);
      (*a2)[7].Reserved2 = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)&(*a2)[45].ExclusiveWaiters);
    OwnerTable = (*a2)[55].OwnerTable;
    if ( OwnerTable )
      ExFreePoolWithTag(OwnerTable, 0);
    v29 = *(void **)&(*a2)[55].ActiveCount;
    if ( v29 )
      ExFreePoolWithTag(v29, 0);
    v30 = *(void **)&(*a2)[52].OwnerEntry.0;
    if ( v30 )
      MmFreeMappingAddress(v30, 0x6266744Eu);
    v31 = (*a2)[53].OwnerTable;
    if ( v31 )
      MmFreeMappingAddress(v31, 0x6266744Eu);
    v32 = (*a2)[55].ExclusiveWaiters;
    if ( v32 )
      MmFreeMappingAddress(v32, 0x6266744Eu);
    v33 = (*a2)[55].SharedWaiters;
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    ObfDereferenceObject((*a2)[2].OwnerTable);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[17].SpinLock);
    v34 = *(void **)&(*a2)[47].ActiveCount;
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      *(_QWORD *)&(*a2)[47].ActiveCount = 0LL;
    }
    v35 = (*a2)[64].SharedWaiters;
    if ( v35 != (PVOID)NtfsReserveStackTxfFlush && v35 )
      KeFreeCalloutStack();
    (*a2)[64].SharedWaiters = 0LL;
    v36 = (int *)(*a2)[53].Reserved2;
    if ( v36 != &dword_1C00A84D8 && v36 )
    {
      NtfsDeleteReservedBuffer((__int64)(v36 + 32));
      NtfsDeleteReservedHeader((char *)(*a2)[53].Reserved2);
      ExFreePoolWithTag((*a2)[53].Reserved2, 0);
    }
    NtfsFreeMftViewCounts((__int64)*a2);
    v37 = (*a2)[79].SystemResourcesList.Blink;
    if ( v37 )
      ExFreePoolWithTag(v37, 0);
    NtfsCleanupTieringInfo((_QWORD **)&(*a2)[4].SpinLock);
    NtfsDeleteDaxVcb(a1, (__int64)*a2);
    v38 = *(void **)&(*a2)[105].ActiveEntries;
    if ( v38 )
      ExFreePoolWithTag(v38, 0);
    IoDeleteDevice(p_SharedWaiters);
    *a2 = 0LL;
    return 1;
  }
  SetFlagInterlocked((unsigned int *)(v20 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].SpinLock);
  return 0;
}
