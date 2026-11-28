/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C026623C
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02668B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266E6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C015149C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 96), *a2, a3, 0);
}
