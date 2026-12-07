/*
 * XREFs of NtfsIterateMft
 * Callers:
 *     NtfsCleanMftMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnSpecial
 *     NtfsEnumerateUsnData
 *     NtfsFindFilesOwnedBySid
 *     NtfsLookupStreamFromCluster
 *     NtfsQueryFileLayout
 *     NtfsRepairQuotaIndex
 *     NtfsRepairStorageReserve
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPerformPrefetch
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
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
  int v16; // eax
  char v18; // [rsp+30h] [rbp-48h]
  char v19; // [rsp+31h] [rbp-47h]
  int v20; // [rsp+34h] [rbp-44h]
  int v21; // [rsp+34h] [rbp-44h]
  int v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+90h] [rbp+18h] BYREF

  v23 = 0LL;
  v18 = 0;
  v19 = 0;
  v22 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v10 = -1073741749;
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1508870;
      goto LABEL_5;
    }
    v12 = *(_QWORD *)(a1 + 104);
    if ( v12 )
    {
      if ( *(_BYTE *)(v12 + 68) )
      {
        break;
      }
    }
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v13 = *(_DWORD *)(a1 + 12);
      if ( (v13 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v13 | 0x10000;
        v19 = 1;
      }
      v14 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v22 || (v14 & 0x3FFFF) == 0 )
      {
        v15 = 0x40000;
        if ( v22 )
        {
          v15 = v22;
        }
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 272LL), v14, v15);
        v22 = 0;
      }
      v20 = NtfsTryOpenFcb(a1, a2, a4, &v23, *a3);
      if ( v20 >= 0 )
      {
        v18 = 1;
        v20 = a5(a1, v23, a6);
        if ( v20 >= 0 )
        {
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x170623u);
      }
      v20 = -1073741202;
    }
    if ( v19 )
    {
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    }
    if ( v23 )
    {
      if ( v18 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
        ExReleasePushLockEx(a2 + 656, 0LL);
        v18 = 0;
        if ( (*(_DWORD *)(v23 + 4) & 0x100) == 0 )
        {
          NtfsTeardownStructures(a1, v23, 0LL, 0, 0LL);
        }
      }
      v23 = 0LL;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsReleaseVcb(a1, a2);
    if ( v20 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
    }
    else
    {
      v16 = v20;
      if ( v20 == -1073741275 )
      {
        v16 = 0;
      }
      v21 = v16;
      if ( v16 >= 0 )
      {
        ++*a3;
      }
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v10 = v21;
      if ( v21 < 0 )
      {
        return v10;
      }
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
