/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C02686D4
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C02238C4, 0);
}
