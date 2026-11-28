/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C025E538
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C021A7C4, 0);
}
