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

__int64 __fastcall MiAcquireNonPagedResources(void *a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // eax
  char v8; // r8

  if ( (a4 & 1) != 0 )
  {
    MiChargeCommit((__int64)a1, a2, 4);
    MiChargeResident(a1, a2, 0xFFFFFFFFLL);
    return 0LL;
  }
  v7 = (a4 >> 1) & 1;
  v8 = v7 | 2;
  if ( (a4 & 4) == 0 )
  {
    v8 = v7;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)a1, a2, v8) )
  {
    return 3221225773LL;
  }
  if ( (unsigned int)MiChargeResident(a1, a2, a3) )
  {
    return 0LL;
  }
  MiReturnCommit((__int64)a1, a2);
  return 3221225626LL;
}
