/*
 * XREFs of IppUnInitializeBatching @ 0x1C01926FC
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C01926B0 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
