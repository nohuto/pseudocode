/*
 * XREFs of HalReadDmaCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

ULONG __stdcall HalReadDmaCounter(PDMA_ADAPTER DmaAdapter)
{
  return ((__int64 (*)(void))DmaAdapter->DmaOperations->ReadDmaCounter)();
}
