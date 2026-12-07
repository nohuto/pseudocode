/*
 * XREFs of NtfsGatherAllocationInformation
 * Callers:
 *     NtfsCommonQueryVolumeInfo
 *     NtfsQueryFsFullSizeInfo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsGetCallersUserId
 *     NtfsGetRemainingQuota
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsReleaseFcbEx
 *     NtfsScanEntireBitmap
 */

void __fastcall NtfsGatherAllocationInformation(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  char v9; // r15
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  _LIST_ENTRY *Flink; // rcx
  int CallersUserId; // eax
  int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22[8]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a2 + 4504) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), *(_QWORD *)(a2 + 136), 0);
    v9 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
  {
    NtfsScanEntireBitmap((__int64)a1, a2, 10, 2);
  }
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
    v20 = 0LL;
    v21 = 0LL;
    Flink = a1[6].Blink[11].Blink[3].Flink[2].Flink;
    if ( !Flink || (CallersUserId = HIDWORD(Flink[5].Blink)) == 0 )
    {
      CallersUserId = NtfsGetCallersUserId(a1);
    }
    NtfsGetRemainingQuota((__int64)a1, CallersUserId, &v20, &v21, 0LL);
    v17 = *(_DWORD *)(a2 + 488);
    v18 = v20 >> v17;
    v20 = v18;
    v19 = v21 >> v17;
    v21 >>= v17;
    if ( v18 < *a4 )
    {
      *a4 = v18;
    }
    if ( v19 < *(_QWORD *)(a2 + 296) )
    {
      *a3 = v19;
    }
  }
  v12 = *(_DWORD *)(a2 + 24);
  if ( (v12 & 0x200) != 0 && (v12 & 0x20000000) != 0 && dword_1C00A81B8 < 0 )
  {
    v22[0] = 0LL;
    v13 = *(_QWORD *)(a2 + 288) - (v10 + *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304));
    NtfsQueryStoragePoolAvailableAllocation(a1, a2, v22);
    v14 = v13 + v22[0];
    if ( v13 + v22[0] < *a5 )
    {
      *a5 = v14;
      if ( *a4 > v14 )
      {
        *a4 = v14;
      }
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 176LL), 0);
  }
}
