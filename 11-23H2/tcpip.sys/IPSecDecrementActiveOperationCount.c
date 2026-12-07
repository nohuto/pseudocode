/*
 * XREFs of IPSecDecrementActiveOperationCount
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C02248C4);
}
