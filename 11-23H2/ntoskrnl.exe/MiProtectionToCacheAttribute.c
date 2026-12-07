/*
 * XREFs of MiProtectionToCacheAttribute
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateKernelStackPages
 *     MiAllocateLargeZeroPages
 *     MiBuildMdlForMappedFileFault
 *     MiCreateSharedZeroPages
 *     MiFindLargePageMemory
 *     MiGetClusterPage
 *     MiGetFastLargePages
 *     MiGetHardFaultPages
 *     MiIdealClusterPage
 *     MiInitializePfn
 *     MiInitializeTransitionPfn
 *     MiInsertPhysicalPteMapping
 *     MiPfPrepareSequentialReadList
 *     MiPrefetchPreallocatePages
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MmCheckCachedPageStates
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiProtectionToCacheAttribute(unsigned int a1)
{
  if ( !a1 )
  {
    return 3LL;
  }
  if ( a1 == 31 )
  {
    return 1LL;
  }
  if ( a1 >> 3 == 3 )
  {
    if ( (a1 & 7) == 0 )
    {
      return 1LL;
    }
    return 2LL;
  }
  else
  {
    return a1 >> 3 != 1;
  }
}
