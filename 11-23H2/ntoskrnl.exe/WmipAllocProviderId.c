/*
 * XREFs of WmipAllocProviderId
 * Callers:
 *     WmipAllocRegEntry
 * Callees:
 *     <none>
 */

__int64 WmipAllocProviderId()
{
  return (unsigned int)_InterlockedIncrement(&WmipProviderIdCounter);
}
