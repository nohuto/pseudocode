/*
 * XREFs of KeSetTargetProcessorDpcEx
 * Callers:
 *     HalpHvInitMcaPcrContext
 *     HalpMcaInitializePcrContext
 *     HalpPmuReservedResourcesProcessorCallback
 *     KeMaskInterrupt
 *     KeSetTargetProcessorDpc
 *     KiAltContextWorkQueueAddItem
 *     WheaFlushETWEventsAddWorkRtn
 * Callees:
 *     KeGetProcessorIndexFromNumber
 */

NTSTATUS __stdcall KeSetTargetProcessorDpcEx(PKDPC Dpc, PPROCESSOR_NUMBER ProcNumber)
{
  ULONG ProcessorIndexFromNumber; // eax

  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
  if ( ProcessorIndexFromNumber == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Dpc->DpcData )
  {
    Dpc->Number = ProcessorIndexFromNumber + 2048;
  }
  return 0;
}
