/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C016506C
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C01649C8 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C0068CA4 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C024A2F8 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformation(_QWORD *a1, __int64 a2, _QWORD *a3, __int64 *a4, __int64 *a5)
{
  char v9; // r12
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4488) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  *a3 = *(_QWORD *)(a2 + 296);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  v10 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6432) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  v11 = *(_QWORD *)(a2 + 304) - v10;
  *a4 = v11;
  if ( v11 < 0 )
  {
    *a4 = 0LL;
    v11 = 0LL;
  }
  *a5 = v11;
  if ( (*(_DWORD *)(a2 + 4488) & 0x20) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[13] + 184LL) + 48LL) + 32LL);
    if ( !v15 || !*(_DWORD *)(v15 + 92) )
      NtfsGetCallersUserId((int)a1);
    NtfsGetRemainingQuota((int)a1, 0LL);
    if ( *a4 )
      *a4 = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      *a3 = 0LL;
  }
  v12 = *(_DWORD *)(a2 + 24);
  if ( (v12 & 0x200) != 0 && (v12 & 0x20000000) != 0 && dword_1C00A41D0 < 0 )
  {
    v16[0] = 0LL;
    v13 = *(_QWORD *)(a2 + 288) - (*(_QWORD *)(a2 + 296) + v10 - *(_QWORD *)(a2 + 304));
    NtfsQueryStoragePoolAvailableAllocation((__int64)a1, a2, v16);
    v14 = v13 + v16[0];
    if ( v13 + v16[0] < *a5 )
    {
      *a5 = v14;
      if ( *a4 > v14 )
        *a4 = v14;
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), 0);
}
