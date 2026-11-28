/*
 * XREFs of NtfsQueryFsFullSizeInfo @ 0x1C016BB00
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsGatherAllocationInformation @ 0x1C016B718 (NtfsGatherAllocationInformation.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  NtfsGatherAllocationInformation(a1, a2, (_QWORD *)a3, (__int64 *)(a3 + 8), (__int64 *)(a3 + 16));
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 356) / *(_DWORD *)(a2 + 364);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 364);
  *a4 -= 32;
  return 0LL;
}
