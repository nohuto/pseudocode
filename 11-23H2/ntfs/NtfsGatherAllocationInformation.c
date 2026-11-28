/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C016B6E8
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C016BAD0 (NtfsQueryFsFullSizeInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C006BFE0 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF504 (NtfsGetRemainingQuota.c)
 *     NtfsGetCallersUserId @ 0x1C025338C (NtfsGetCallersUserId.c)
 */

void __fastcall NtfsGatherAllocationInformation(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r15
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  *a3 = *(_QWORD *)(a2 + 296);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6456));
  v10 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6448) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6456));
  v11 = *(_QWORD *)(a2 + 304) - v10;
  *a4 = v11;
  if ( v11 < 0 )
  {
    *a4 = 0LL;
    v11 = 0LL;
  }
  *a5 = v11;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v15 || !*(_DWORD *)(v15 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    if ( *a4 )
      *a4 = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      *a3 = 0LL;
  }
  v12 = *(_DWORD *)(a2 + 24);
  if ( (v12 & 0x200) != 0 && (v12 & 0x20000000) != 0 && dword_1C00A81B8 < 0 )
  {
    v16[0] = 0LL;
    v13 = *(_QWORD *)(a2 + 288) - (v10 + *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304));
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, v16);
    v14 = v13 + v16[0];
    if ( v13 + v16[0] < *a5 )
    {
      *a5 = v14;
      if ( *a4 > v14 )
        *a4 = v14;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), 0);
}
