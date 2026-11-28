/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C009C3C8
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C008A92C (OlmDeactivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C009B870 (OlmWorkQueueRoutine.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0143F90 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0144A9C (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009C3F4 (InetDereferenceNlInterfaceAf.c)
 */

char __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  InetDereferenceNlInterfaceAf(*a1, a1[1]);
  return InetDereferenceAf(*a1);
}
