/*
 * XREFs of IoFreeAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __stdcall IoFreeAdapterChannel(PDMA_ADAPTER DmaAdapter)
{
  ((void (*)(void))DmaAdapter->DmaOperations->FreeAdapterChannel)();
}
