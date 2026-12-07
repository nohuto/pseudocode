/*
 * XREFs of NtfsRepairDeleteChildFRS
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS
 * Callees:
 *     NtfsDeallocateMftRecord
 *     NtfsRepairLogAddMsg
 *     NtfsVerifyAndFixMftBitmap
 */

char __fastcall NtfsRepairDeleteChildFRS(__int64 a1, _QWORD *a2, __int64 a3)
{
  NtfsVerifyAndFixMftBitmap((_LIST_ENTRY *)a1, a2, a3);
  NtfsDeallocateMftRecord(a1, *(_QWORD *)(a1 + 96), *(_DWORD *)a2);
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 0x61A8u, L"%I64x", *a2);
}
