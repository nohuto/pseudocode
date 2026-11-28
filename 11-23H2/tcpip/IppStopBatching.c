/*
 * XREFs of IppStopBatching @ 0x1C01926B0
 * Callers:
 *     IppStartBatching @ 0x1C00C7238 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C01926FC (IppUnInitializeBatching.c)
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
