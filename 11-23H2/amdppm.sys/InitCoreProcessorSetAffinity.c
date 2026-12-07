/*
 * XREFs of InitCoreProcessorSetAffinity
 * Callers:
 *     InitEnergyCountersOnCurrentProcessor
 * Callees:
 *     GetDevExtFromIndex
 *     memset
 */

__int64 InitCoreProcessorSetAffinity()
{
  ULONG Number; // ebx
  NTSTATUS ProcessorNumberFromIndex; // r8d
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+80h] [rbp+8h] BYREF
  ULONG Length; // [rsp+88h] [rbp+10h] BYREF

  ProcessorNumber = 0;
  Number = KeGetPcr()->Prcb.Number;
  ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(Number, &ProcessorNumber);
  if ( ProcessorNumberFromIndex >= 0 )
  {
    Length = 80;
    memset(&Information, 0, sizeof(Information));
    ProcessorNumberFromIndex = KeQueryLogicalProcessorRelationship(
                                 &ProcessorNumber,
                                 RelationProcessorCore,
                                 &Information,
                                 &Length);
    if ( ProcessorNumberFromIndex >= 0 )
    {
      *(GROUP_AFFINITY *)(GetDevExtFromIndex(Number) + 1216) = Information.SharedComputeUnit.GroupMasks[0];
    }
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
