/*
 * XREFs of IoFlushAdapterBuffers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

BOOLEAN __stdcall IoFlushAdapterBuffers(
        PDMA_ADAPTER DmaAdapter,
        PMDL Mdl,
        PVOID MapRegisterBase,
        PVOID CurrentVa,
        ULONG Length,
        BOOLEAN WriteToDevice)
{
  return DmaAdapter->DmaOperations->FlushAdapterBuffers(
           DmaAdapter,
           Mdl,
           MapRegisterBase,
           CurrentVa,
           Length,
           WriteToDevice);
}
