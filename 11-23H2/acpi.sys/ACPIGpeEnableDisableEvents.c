/*
 * XREFs of ACPIGpeEnableDisableEvents
 * Callers:
 *     ACPIEnableInitializeACPI
 *     ACPIGpeBuildEventMasks
 *     ACPIGpeClearEventMasks
 *     ACPIGpeHalEnableDisableEvents
 *     ACPIInterruptDispatchEventDpc
 *     ACPIInterruptServiceRoutine
 *     ACPILoadProcessFADT
 *     ACPIVectorConnect
 *     ACPIVectorDisable
 *     ACPIVectorDisconnect
 *     ACPIVectorEnable
 * Callees:
 *     ACPIWriteGpeEnableRegister
 */

void *__fastcall ACPIGpeEnableDisableEvents(char a1)
{
  void *result; // rax
  unsigned int i; // ebx

  result = AcpiInformation;
  for ( i = 0; i < *((unsigned __int16 *)AcpiInformation + 51); ++i )
  {
    ACPIWriteGpeEnableRegister(i, a1 != 0 ? *((_BYTE *)GpeCurEnable + i) : 0);
    result = AcpiInformation;
  }
  return result;
}
