/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C009CB48
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C008B0AC (OlmDeactivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C009BFF0 (OlmWorkQueueRoutine.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01455BC (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009CB74 (InetDereferenceNlInterfaceAf.c)
 */

char __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  InetDereferenceNlInterfaceAf(*a1, a1[1]);
  return InetDereferenceAf(*a1);
}
