/*
 * XREFs of VfFaultsInjectResourceFailure
 * Callers:
 *     VerifierIoAllocateDriverObjectExtension
 *     VerifierIoAllocateErrorLogEntry
 *     VerifierIoAllocateIrp
 *     VerifierIoSetCompletionRoutineEx
 *     VerifierMmAllocateContiguousMemory
 *     VerifierMmAllocateContiguousMemorySpecifyCache
 *     VerifierMmAllocateContiguousMemorySpecifyCacheNode
 *     VerifierMmAllocateContiguousNodeMemory
 *     VerifierMmAllocateMappingAddress
 *     VerifierMmAllocateNodePagesForMdlEx
 *     VerifierMmAllocateNonCachedMemory
 *     VerifierMmAllocatePagesForMdl
 *     VerifierMmAllocatePagesForMdlEx
 *     VerifierMmCreateMdl
 *     VerifierMmMapIoSpace
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VerifierMmProbeAndLockPages
 *     VerifierMmProbeAndLockProcessPages
 *     VerifierPortIoAllocateIrp
 *     VfFaultsInjectPoolAllocationFailure
 *     ViKeInjectStatusAlerted
 * Callees:
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfRandomGetNumber
 *     ViFaultsInjectionNotification
 *     ViFaultsIsCurrentAppTarget
 */

__int64 __fastcall VfFaultsInjectResourceFailure(int a1)
{
  ULONG v3; // edi
  unsigned int v4; // esi

  if ( !ViFaultsInitialized )
  {
    ++ViFaultsDecisions;
    return 0LL;
  }
  if ( ViFaultsDisabled )
  {
    ++dword_140D707BC;
    return 0LL;
  }
  if ( (MmVerifierData & 4) != 0 )
  {
    v3 = VfFaultInjectionProbability;
    v4 = VfFaultInjectionMaxProbability;
    if ( !VfFaultInjectionProbability
      || VfFaultInjectionProbability > (unsigned int)VfFaultInjectionMaxProbability
      || !(unsigned int)VfFaultsIsSystemSufficientlyBooted()
      || !a1 && ViHaveFaultTags && !ViFaultsForceAllAPIs
      || !(unsigned int)ViFaultsIsCurrentAppTarget() )
    {
      return 0LL;
    }
    if ( VfRandomGetNumber(0, v4) >= v3 )
    {
      ++dword_140D707AC;
      if ( v3 != 600 || v4 != 10000 || (SharedUserData.TickCount.LowPart & 0x7FFF) >= 0x400 )
      {
        return 0LL;
      }
      ++dword_140D707B0;
    }
    else
    {
      ++dword_140D707A8;
    }
    ViFaultsInjectionNotification(a1 != 0 ? 3 : 1);
  }
  else
  {
    if ( ViInjectInPagePathOnly != 1 || !BYTE6(KeGetCurrentThread()[1].Queue) )
    {
      return 0LL;
    }
    ViFaultsInjectionNotification(a1 != 0 ? 3 : 1);
    ++dword_140D70798;
  }
  return 1LL;
}
