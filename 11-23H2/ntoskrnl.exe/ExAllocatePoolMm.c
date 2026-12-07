/*
 * XREFs of ExAllocatePoolMm
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 *     MiAddSecureEntry
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocateZeroCalibrationBuffer
 *     MiAllocateZeroPageDecisionTraceBuffer
 *     MiCombineAllPhysicalMemory
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiCreatePerNodeZeroingConductor
 *     MiCreateZeroThreadContext
 *     MiGetHugePageToZero
 *     MiInitializeScrubPacket
 *     MiInitNucleus
 *     MiLockWorkingSetForLargeMapping
 *     MiReferenceIoPages
 *     MiZeroPageCalibrate
 *     MmInitializeProcessor
 * Callees:
 *     ExAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpPoolFlagsToPoolType
 */

PVOID __fastcall ExAllocatePoolMm(__int64 a1, SIZE_T a2, ULONG a3)
{
  __int64 v3; // rbx
  char v8; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v9[3]; // [rsp+31h] [rbp-17h] BYREF
  POOL_TYPE PoolType[5]; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0LL;
  PoolType[0] = NonPagedPool;
  v9[0] = 0;
  v8 = 0;
  if ( (int)ExpPoolFlagsToPoolType(a1, 1, (int *)PoolType, v9, &v8) >= 0 )
  {
    if ( v9[0] )
    {
      return ExAllocatePoolWithQuotaTag(PoolType[0], a2, a3);
    }
    else
    {
      return (PVOID)ExpAllocatePoolWithTagFromNode((unsigned int)PoolType[0]);
    }
  }
  return (PVOID)v3;
}
