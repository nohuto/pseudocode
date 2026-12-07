/*
 * XREFs of MiAcquireNonPagedResources
 * Callers:
 *     MiAllocateDummyPage
 *     MiAllocateFastAwePages
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateProcessShadow
 *     MiAllocateSlabEntry
 *     MiChargeSystemImageCommitment
 *     MiCreateUltraThreadContextHelper
 *     MiFindContiguousPagesEx
 *     MiGetFileHashPage
 *     MiHandleBootImage
 *     MiIdealClusterPage
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeBootShadowStackPage
 *     MiInitializeGapFrames
 *     MiInitSystem
 *     MiMakePageBad
 *     MiMoveBadPageCrossPartition
 *     MiObtainMdlCharges
 *     MiObtainPoolCharges
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiReplenishUltraPageTables
 *     MiTransferPartitionPageRun
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiAcquireNonPagedResources(void *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9

  if ( (a4 & 1) != 0 )
  {
    MiChargeCommit((__int64)a1, a2, 4uLL, a4);
    MiChargeResident(a1, a2, 0xFFFFFFFFLL);
    return 0LL;
  }
  v7 = ((unsigned int)a4 >> 1) & 1 | 2;
  if ( (a4 & 4) == 0 )
  {
    v7 = ((unsigned int)a4 >> 1) & 1;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)a1, a2, v7, a4) )
  {
    return 3221225773LL;
  }
  if ( (unsigned int)MiChargeResident(a1, a2, a3) )
  {
    return 0LL;
  }
  MiReturnCommit((__int64)a1, a2, v8, v9);
  return 3221225626LL;
}
