/*
 * XREFs of NtfsUninitializeCorruptionReference
 * Callers:
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsBuildCorruptionSimple
 *     NtfsCorruptionWorker
 *     NtfsDecideCorruption
 *     NtfsFreeCorruptionLruElement
 *     NtfsFreeRepairItem
 *     NtfsInitiateRepair
 *     NtfsPostCorruptionWorkItem
 *     NtfsProcessAttachedCorruptions
 *     NtfsVerifyCorruption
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
    {
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    }
    *(_OWORD *)a1 = 0LL;
  }
}
