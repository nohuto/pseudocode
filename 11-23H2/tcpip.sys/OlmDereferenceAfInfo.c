/*
 * XREFs of OlmDereferenceAfInfo
 * Callers:
 *     OlmDeactivateAfInterface
 *     OlmNotifyRscIncompatibleCallout
 *     OlmUpdateTcpGlobalParameters
 *     OlmWorkQueueRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 */

void __fastcall OlmDereferenceAfInfo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  InetDereferenceNlInterfaceAf(*(_QWORD *)a1, *(void **)(a1 + 8));
  InetDereferenceAf(*(_QWORD *)a1, v2, v3);
}
