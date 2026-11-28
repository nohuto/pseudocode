/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x1C0068970
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0294DB8 (NtfsQueryFsFullSizeInfoEx.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C0068CA4 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C024A2F8 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformationEx(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  char v6; // r12
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4488) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  v7 = *(_QWORD *)(a2 + 296);
  *a3 = v7;
  a3[3] = v7;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10616), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  a3[7] = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6432) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  a3[8] = *(_QWORD *)(a2 + 11112);
  ExReleaseResourceLite((PERESOURCE)(a2 + 10616));
  a3[6] = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  v8 = a3[7];
  v9 = *(_QWORD *)(a2 + 304) - v8;
  a3[1] = v9;
  a3[4] = v9;
  v10 = *(_QWORD *)(a2 + 296) + v8 - *(_QWORD *)(a2 + 304);
  if ( (*(_DWORD *)(a2 + 4488) & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[13] + 184LL) + 48LL) + 32LL);
    if ( !v11 || !*(_DWORD *)(v11 + 92) )
      NtfsGetCallersUserId((int)a1);
    NtfsGetRemainingQuota((int)a1, 0LL);
    if ( a3[4] )
      a3[4] = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      a3[3] = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20000200) == 0x20000200 )
  {
    a3[9] = *(_QWORD *)(a2 + 288) - v10;
    NtfsQueryStoragePoolAvailableAllocation((int)a1, a2);
    v12 = a3[9] + a3[10];
    if ( v12 < a3[1] )
    {
      a3[1] = v12;
      v13 = a3[7];
      a3[2] = *(_QWORD *)(a2 + 304) - v12 - v13;
      if ( a3[4] > v12 )
      {
        a3[4] = v12;
        a3[5] = a3[3] - v12 - v13 - a3[6];
      }
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), 0);
}
