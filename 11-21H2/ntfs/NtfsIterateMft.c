/*
 * XREFs of NtfsIterateMft @ 0x1C01D1D62
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0057A2C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsEnumerateUsnData @ 0x1C022659C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0229590 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsCleanMftMetadata @ 0x1C02449FC (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteStorageReserve @ 0x1C0263718 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0264688 (NtfsRepairStorageReserve.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64),
        __int64 a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int v17; // eax
  char v19; // [rsp+30h] [rbp-48h]
  char v20; // [rsp+31h] [rbp-47h]
  int v21; // [rsp+34h] [rbp-44h]
  int v22; // [rsp+34h] [rbp-44h]
  int v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+90h] [rbp+18h] BYREF

  v24 = 0LL;
  v19 = 0;
  v20 = 0;
  v23 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v10 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1508870;
      goto LABEL_5;
    }
    v12 = *(_QWORD *)(a1 + 104);
    if ( v12 )
    {
      if ( *(_BYTE *)(v12 + 68) )
        break;
    }
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v13 = *(_DWORD *)(a1 + 12);
      if ( (v13 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v13 | 0x10000;
        v20 = 1;
      }
      v14 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v23 || (v14 & 0x3FFFF) == 0 )
      {
        v15 = 0x40000;
        if ( v23 )
          v15 = v23;
        NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 272LL), v14, v15);
        v23 = 0;
      }
      v21 = NtfsTryOpenFcb(a1, (LARGE_INTEGER)a2, a4, &v24, *a3);
      if ( v21 >= 0 )
      {
        v19 = 1;
        v21 = a5(a1, v24, a6);
        if ( v21 >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x170623u);
      v21 = -1073741202;
    }
    if ( v20 )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    if ( v24 )
    {
      if ( v19 )
      {
        ExAcquirePushLockSharedEx(a2 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
        ExReleasePushLockEx(a2 + 656, 0LL);
        v19 = 0;
        if ( (*(_DWORD *)(v24 + 4) & 0x100) == 0 )
          NtfsTeardownStructures(a1, v24, 0LL, 0, 0LL);
      }
      v24 = 0LL;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsReleaseVcb(v16, a2);
    if ( v21 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v17 = v21;
      if ( v21 == -1073741275 )
        v17 = 0;
      v22 = v17;
      if ( v17 >= 0 )
        ++*a3;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v10 = v22;
      if ( v22 < 0 )
        return v10;
    }
  }
  v10 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1508880;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  }
  return v10;
}
