/*
 * XREFs of OlmReferenceAfInfo @ 0x1C009C828
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C009BFF0 (OlmWorkQueueRoutine.c)
 *     OlmActivateAfInterface @ 0x1C009C5F8 (OlmActivateAfInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0144934 (OlmGetNextRscInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     InetReferenceNlInterfaceAf @ 0x1C009C858 (InetReferenceNlInterfaceAf.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  _QWORD *v1; // r9

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
