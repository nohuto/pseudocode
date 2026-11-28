/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C00A52C0
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C0093424 (OlmDeactivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C00A46E0 (OlmWorkQueueRoutine.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01331E0 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C00A52EC (InetDereferenceNlInterfaceAf.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  InetDereferenceNlInterfaceAf(*a1, a1[1]);
  return InetDereferenceAf(*a1);
}
