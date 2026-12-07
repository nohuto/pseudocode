/*
 * XREFs of KiScheduleSoftParkElectionIfNecessary
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 * Callees:
 *     KiInsertQueueDpc
 *     KiShouldSoftParkElectionBePerformed
 */

char __fastcall KiScheduleSoftParkElectionIfNecessary(__int64 a1)
{
  char result; // al

  result = KiShouldSoftParkElectionBePerformed(a1);
  if ( result )
  {
    if ( !*(_BYTE *)(a1 + 708) )
    {
      *(_BYTE *)(a1 + 708) = 1;
      return KiInsertQueueDpc(a1 + 720, 0LL, 0LL, 0LL, 0);
    }
  }
  return result;
}
