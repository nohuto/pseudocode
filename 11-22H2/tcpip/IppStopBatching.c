/*
 * XREFs of IppStopBatching @ 0x1C0191950
 * Callers:
 *     IppStartBatching @ 0x1C00C6908 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C019199C (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
