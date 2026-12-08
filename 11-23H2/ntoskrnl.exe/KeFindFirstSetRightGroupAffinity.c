/*
 * XREFs of KeFindFirstSetRightGroupAffinity
 * Callers:
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 *     KiCallInterruptServiceRoutine
 *     KiIntPartGetLowestClassProcessorInMask
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiFindProcessorsForMemoryOnlyNode
 *     MiGetIdleProcessorCount
 *     MiGetNextAffinityWalker
 *     MiInitializeDpcGroupAffinity
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiInitializeZeroingDomains
 *     MiSetIdealProcessorThread
 *     MiUnparkedCoreCount
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     MiZeroThreadContending
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetRightGroupAffinity(_GROUP_AFFINITY *a1)
{
  unsigned __int64 Mask; // rcx

  Mask = a1->Mask;
  if ( !Mask )
  {
    return 0xFFFFFFFFLL;
  }
  _BitScanForward64(&Mask, Mask);
  return (unsigned int)KiProcessorNumberToIndexMappingTable[64 * a1->Group + (unsigned int)Mask];
}
