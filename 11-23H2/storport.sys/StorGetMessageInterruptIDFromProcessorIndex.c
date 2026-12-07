/*
 * XREFs of StorGetMessageInterruptIDFromProcessorIndex
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidGetMessageNumberFromProcessorNumber
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall StorGetMessageInterruptIDFromProcessorIndex(__int64 a1, ULONG a2, _DWORD *a3)
{
  NTSTATUS ProcessorNumberFromIndex; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  if ( a2 == -1 )
  {
    return 3238002694LL;
  }
  ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(a2, &ProcNumber);
  if ( ProcessorNumberFromIndex >= 0 )
  {
    return RaidGetMessageNumberFromProcessorNumber(a1, &ProcNumber.Group, a3);
  }
  else
  {
    return RaidNtStatusToStorStatus(ProcessorNumberFromIndex);
  }
}
