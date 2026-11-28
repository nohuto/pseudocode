/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C0269724
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C02248C4, 0);
}
