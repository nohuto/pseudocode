/*
 * XREFs of MiDeleteUltraThreadContext
 * Callers:
 *     MiCombineIdenticalPages
 *     MiCreateUltraThreadContext
 *     MiDeleteZeroThreadContext
 *     MiFindContiguousPagesEx
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiReleaseLargeZeroingVa
 *     MiReleaseScrubPacket
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 *     MiZeroPage
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 * Callees:
 *     MiDeleteUltraMapContext
 */

void __fastcall MiDeleteUltraThreadContext(__int64 a1)
{
  unsigned int i; // ebx

  for ( i = 0; i < 4; ++i )
  {
    MiDeleteUltraMapContext(a1, i);
    a1 += 32LL;
  }
}
