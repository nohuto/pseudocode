/*
 * XREFs of HalPutDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

void __stdcall HalPutDmaAdapter(PADAPTER_OBJECT DmaAdapter)
{
  ObfDereferenceObjectWithTag(DmaAdapter, 'tlfD');
}
