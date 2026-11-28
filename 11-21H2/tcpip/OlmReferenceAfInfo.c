/*
 * XREFs of OlmReferenceAfInfo @ 0x1C00A4F0C
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C00A46E0 (OlmWorkQueueRoutine.c)
 *     OlmActivateAfInterface @ 0x1C00A4DE4 (OlmActivateAfInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0132528 (OlmGetNextRscInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetReferenceNlInterfaceAf @ 0x1C00A4F3C (InetReferenceNlInterfaceAf.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  _QWORD *v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
