/*
 * XREFs of OlmReferenceAfInfo @ 0x1C009C0A8
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C009B870 (OlmWorkQueueRoutine.c)
 *     OlmActivateAfInterface @ 0x1C009BE78 (OlmActivateAfInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0143E14 (OlmGetNextRscInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     InetReferenceNlInterfaceAf @ 0x1C009C0D8 (InetReferenceNlInterfaceAf.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  _QWORD *v1; // r9

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
