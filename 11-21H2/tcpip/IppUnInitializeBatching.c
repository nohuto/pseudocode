/*
 * XREFs of IppUnInitializeBatching @ 0x1C0183C2C
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C0183BE0 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
