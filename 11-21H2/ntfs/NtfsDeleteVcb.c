/*
 * XREFs of NtfsDeleteVcb @ 0x1C015C698
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0029980 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteDaxVcb @ 0x1C00299BC (NtfsDeleteDaxVcb.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005C9CC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C005CA24 (NtfsDeleteReservedHeader.c)
 *     NtfsFreeRestartTable @ 0x1C011A660 (NtfsFreeRestartTable.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     FsLibIoPerfFreeVolumeData @ 0x1C015BEF0 (FsLibIoPerfFreeVolumeData.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C015C008 (NtfsDeletePerVolumeTelemetry.c)
 *     NtOfsPurgeSecurityCache @ 0x1C015C1A4 (NtOfsPurgeSecurityCache.c)
 *     LfsDeleteLogHandle @ 0x1C015C23C (LfsDeleteLogHandle.c)
 *     NtfsUninitializeHashTable @ 0x1C015C2D8 (NtfsUninitializeHashTable.c)
 *     NtfsTeardownCorruptionLru @ 0x1C015C328 (NtfsTeardownCorruptionLru.c)
 *     NtfsTeardownTornWriteLru @ 0x1C015C3C8 (NtfsTeardownTornWriteLru.c)
 *     NtfsFreeMftViewCounts @ 0x1C015C4C4 (NtfsFreeMftViewCounts.c)
 *     NtfsCleanupTieringInfo @ 0x1C015C57C (NtfsCleanupTieringInfo.c)
 *     NtfsBypassIoDismountCleanup @ 0x1C01FF4DC (NtfsBypassIoDismountCleanup.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, struct _ERESOURCE **a2)
{
  char v4; // si
  _DEVICE_OBJECT *p_SharedWaiters; // r12
  __int64 v6; // rcx
  __int64 v7; // rdx
  _FILE_OBJECT *Blink; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  void **p_OwnerEntry; // rax
  char *v13; // rbx
  _DWORD *SharedWaiters; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // rcx
  wchar_t *v23; // rax
  SHORT *p_ActiveCount; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  PVOID *v28; // rcx
  __int64 v29; // rax
  _LIST_ENTRY *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int *v33; // rax
  __int64 v34; // rcx
  POWNER_ENTRY OwnerTable; // rcx
  void **v37; // rcx
  _QWORD *v38; // r14
  _QWORD *v39; // rbx
  __int64 v40; // rdx
  __int64 *v41; // rbx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 v44[9]; // [rsp+20h] [rbp-48h] BYREF
  char v45; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *NextChildScb; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  p_SharedWaiters = (_DEVICE_OBJECT *)&(*a2)[-4].SharedWaiters;
  FsLibIoPerfFreeVolumeData((__int64)&(*a2)[99].NumberOfSharedWaiters);
  NtfsDeletePerVolumeTelemetry((__int64)*a2);
  v6 = (__int64)*a2;
  if ( *(_QWORD *)&(*a2)[111].ActiveEntries )
  {
    NtfsBypassIoDismountCleanup();
    v6 = (__int64)*a2;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x800) != 0 )
  {
    ClearFlagInterlocked((_DWORD *)(v6 + 24), 2048);
    FsRtlHeatUninit(&(*a2)[79].OwnerEntry, &(*a2)[79].OwnerEntry.8 + 1);
    v6 = (__int64)*a2;
  }
  NtOfsPurgeSecurityCache(v6, 1);
  v7 = (__int64)*a2;
  Blink = (_FILE_OBJECT *)(*a2)[2].SystemResourcesList.Blink;
  if ( Blink && ((*a2)[5].OwnerEntry.OwnerThread & 0x800000000LL) == 0 )
  {
    CcUninitializeCacheMap(Blink, &NtfsLarge0, 0LL);
    HIDWORD((*a2)[5].OwnerEntry.OwnerThread) |= 8u;
    ObfDereferenceObject((*a2)[2].SystemResourcesList.Blink);
    v7 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v7 + 216) )
    return v4;
  v9 = *(_QWORD *)(v7 + 4904);
  v10 = v7;
  if ( v9 && v9 != v7 + 832 )
  {
    NtfsFreeRestartTable(*(PERESOURCE *)(v7 + 4904));
    ExFreePoolWithTag((*a2)[47].OwnerTable, 0);
    (*a2)[47].OwnerTable = 0LL;
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 6736) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 6728));
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 6752) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 6744));
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 6768) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 6760));
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 6784) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 6776));
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 6800) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 6792));
    v10 = (__int64)*a2;
  }
  if ( *(_QWORD *)(v10 + 7944) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 7936));
    v10 = (__int64)*a2;
  }
  v11 = v10;
  if ( !*(_QWORD *)(v10 + 1624) && (*(_DWORD *)(v10 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1640));
    LODWORD((*a2)[16].OwnerTable) |= 2u;
    v11 = (__int64)*a2;
  }
  if ( !*(_QWORD *)(v11 + 1688) && (*(_DWORD *)(v11 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1704));
    LODWORD((*a2)[16].Reserved2) |= 2u;
  }
  while ( 1 )
  {
    p_OwnerEntry = (void **)&(*a2)[15].OwnerEntry;
    v13 = (char *)*p_OwnerEntry;
    if ( *p_OwnerEntry == p_OwnerEntry )
      break;
    if ( *((void ***)v13 + 1) != p_OwnerEntry || (v37 = *(void ***)v13, *(char **)(*(_QWORD *)v13 + 8LL) != v13) )
LABEL_91:
      __fastfail(3u);
    *p_OwnerEntry = v37;
    v37[1] = p_OwnerEntry;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 16));
    if ( v13 != (char *)&(*a2)[16].ActiveCount && v13 != (char *)&(*a2)[15].ActiveEntries )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v13);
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
    v15 = (__int64)&(*a2)[6].SharedWaiters;
    v45 = 0;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v15, 0LL);
    v16 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)&(*a2)[12].SpinLock, &RestartKey);
    v17 = (__int64)v16;
    if ( v16 )
      v17 = v16[1];
    v18 = (__int64)&(*a2)[6].SharedWaiters;
    v44[0] = v17;
    ExReleasePushLockEx(v18, 0LL);
    if ( !v17 )
      break;
    NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v17, 0LL, 1);
      if ( !NextChildScb )
        break;
      NtfsDeleteScb(a1, (__int64 *)&NextChildScb);
    }
    v38 = (_QWORD *)(v17 + 48);
    while ( 1 )
    {
      v39 = (_QWORD *)*v38;
      if ( (_QWORD *)*v38 == v38 )
        break;
      v40 = *(v39 - 4);
      v41 = v39 - 7;
      NextChildScb = v41;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v40 + 176), 0LL, 1);
      NtfsFullDeleteLcb(0LL, v41[3], (PVOID *)&NextChildScb);
    }
    v45 = 0;
    *(_QWORD *)(v17 + 296) = &v45;
    NtfsDeleteFcb(a1, v44, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].Reserved2);
  v19 = (__int64)*a2;
  if ( (*a2)[55].Address == &(*a2)[55].Address )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v19 + 6320));
    v20 = (__int64)*a2;
    v21 = *(void **)&(*a2)[7].OwnerEntry.0;
    if ( v21 && v21 != Source1 )
    {
      ExFreePoolWithTag(v21, 0);
      v20 = (__int64)*a2;
    }
    *(_QWORD *)(v20 + 784) = 0LL;
    v22 = (__int64)*a2;
    if ( *(_QWORD *)&(*a2)[7].NumberOfSharedWaiters )
    {
      ExFreePoolWithTag(*(PVOID *)&(*a2)[7].NumberOfSharedWaiters, 0);
      *(_QWORD *)&(*a2)[7].NumberOfSharedWaiters = 0LL;
      v22 = (__int64)*a2;
    }
    v23 = *(wchar_t **)(v22 + 4688);
    if ( v23 && v23 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(*(PVOID *)(v22 + 4688), 0);
      (*a2)[45].SystemResourcesList.Blink = 0LL;
      v22 = (__int64)*a2;
    }
    if ( *(_QWORD *)(v22 + 7928) )
    {
      ExFreePoolWithTag(*(PVOID *)(v22 + 7928), 0);
      *(_QWORD *)&(*a2)[76].ActiveCount = 0LL;
      v22 = (__int64)*a2;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(v22 + 1464));
    LfsDeleteLogHandle(*(PERESOURCE **)&(*a2)[2].ActiveCount);
    *(_QWORD *)&(*a2)[2].ActiveCount = 0LL;
    while ( 1 )
    {
      p_ActiveCount = &(*a2)[47].ActiveCount;
      v25 = *(_QWORD **)p_ActiveCount;
      if ( *(SHORT **)p_ActiveCount == p_ActiveCount )
        break;
      v42 = *v25;
      if ( *(_QWORD **)(*v25 + 8LL) != v25 )
        goto LABEL_91;
      v43 = (_QWORD *)v25[1];
      if ( (_QWORD *)*v43 != v25 )
        goto LABEL_91;
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      ExFreePoolWithTag(v25, 0);
    }
    NtfsFreeRestartTable(*a2 + 8);
    NtfsFreeRestartTable((struct _ERESOURCE *)((char *)*a2 + 1064));
    v26 = (__int64)*a2;
    if ( (HIDWORD((*a2)->SystemResourcesList.Flink) & 0x400) != 0 && *(_QWORD *)(v26 + 248) )
    {
      ExFreePoolWithTag(*(PVOID *)(v26 + 248), 0);
      (*a2)[2].ExclusiveWaiters = 0LL;
      v26 = (__int64)*a2;
    }
    NtfsUninitializeHashTable(v26 + 4992);
    NtfsTeardownCorruptionLru((__int64)*a2);
    NtfsTeardownTornWriteLru((__int64)*a2);
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 2160));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 2312));
    ExDeleteResourceLite(*a2 + 66);
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 7000));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 11488));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 7952));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 8096));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 10616));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 10512));
    ExDeleteResourceLite((struct _ERESOURCE *)((char *)*a2 + 11240));
    v27 = (__int64)*a2;
    if ( (*a2)[7].Reserved2 )
    {
      ExFreePoolWithTag((*a2)[7].Reserved2, 0);
      (*a2)[7].Reserved2 = 0LL;
      v27 = (__int64)*a2;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(v27 + 4704));
    v28 = (PVOID *)*a2;
    if ( (*a2)[55].SystemResourcesList.Flink )
    {
      ExFreePoolWithTag((*a2)[55].SystemResourcesList.Flink, 0);
      v28 = (PVOID *)*a2;
    }
    if ( v28[716] )
    {
      ExFreePoolWithTag(v28[716], 0);
      v28 = (PVOID *)*a2;
    }
    if ( v28[681] )
    {
      MmFreeMappingAddress(v28[681], 0x6266744Eu);
      v28 = (PVOID *)*a2;
    }
    if ( v28[689] )
    {
      MmFreeMappingAddress(v28[689], 0x6266744Eu);
      v28 = (PVOID *)*a2;
    }
    if ( v28[718] )
    {
      MmFreeMappingAddress(v28[718], 0x6266744Eu);
      v28 = (PVOID *)*a2;
    }
    if ( v28[717] )
    {
      ExFreePoolWithTag(v28[717], 0);
      v28 = (PVOID *)*a2;
    }
    ObfDereferenceObject(v28[28]);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[17].SpinLock);
    v29 = (__int64)*a2;
    v30 = (*a2)[47].SystemResourcesList.Blink;
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 0);
      (*a2)[47].SystemResourcesList.Blink = 0LL;
      v29 = (__int64)*a2;
    }
    v31 = *(_QWORD *)(v29 + 6672);
    if ( v31 != NtfsReserveStackTxfFlush && v31 )
    {
      KeFreeCalloutStack();
      v29 = (__int64)*a2;
    }
    *(_QWORD *)(v29 + 6672) = 0LL;
    v32 = (__int64)*a2;
    v33 = *(int **)&(*a2)[53].ActiveEntries;
    if ( v33 != &dword_1C00A44F0 && v33 )
    {
      NtfsDeleteReservedBuffer((__int64)(v33 + 32));
      NtfsDeleteReservedHeader(*(char **)&(*a2)[53].ActiveEntries);
      ExFreePoolWithTag(*(PVOID *)&(*a2)[53].ActiveEntries, 0);
      v32 = (__int64)*a2;
    }
    NtfsFreeMftViewCounts(v32);
    v34 = (__int64)*a2;
    if ( (*a2)[78].SpinLock )
    {
      ExFreePoolWithTag((PVOID)(*a2)[78].SpinLock, 0);
      v34 = (__int64)*a2;
    }
    NtfsCleanupTieringInfo((_QWORD **)(v34 + 512));
    NtfsDeleteDaxVcb(a1, (__int64)*a2);
    OwnerTable = (*a2)[103].OwnerTable;
    if ( OwnerTable )
      ExFreePoolWithTag(OwnerTable, 0);
    IoDeleteDevice(p_SharedWaiters);
    *a2 = 0LL;
    return 1;
  }
  SetFlagInterlocked((unsigned int *)(v19 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[60].Reserved2);
  return 0;
}
