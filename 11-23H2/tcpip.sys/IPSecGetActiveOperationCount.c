/*
 * XREFs of IPSecGetActiveOperationCount
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C02248C4, 0);
}
