/*
 * XREFs of NtfsQueryFsFullSizeInfo
 * Callers:
 *     NtfsCommonQueryVolumeInfo
 * Callees:
 *     NtfsGatherAllocationInformation
 */

__int64 __fastcall NtfsQueryFsFullSizeInfo(_LIST_ENTRY *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  NtfsGatherAllocationInformation(a1, a2, (unsigned __int64 *)a3, (__int64 *)(a3 + 8), (__int64 *)(a3 + 16));
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 356) / *(_DWORD *)(a2 + 364);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 364);
  *a4 -= 32;
  return 0LL;
}
