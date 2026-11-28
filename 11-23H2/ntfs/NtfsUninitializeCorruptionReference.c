/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C021785C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C004BC74 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C005B124 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C005B46C (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C020F684 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C020FBF8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C02100D4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210354 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C02105DC (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C0210864 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0210AE4 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0212E24 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C0213890 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C0213A84 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C0214A84 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0215C78 (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0215E98 (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C0217B38 (NtfsVerifyCorruption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
