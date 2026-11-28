/*
 * XREFs of IppStopBatching @ 0x1C0183BE0
 * Callers:
 *     IppStartBatching @ 0x1C00C5B40 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C0183C2C (IppUnInitializeBatching.c)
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
