/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount
 * Callers:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDispatchDevCtl
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C02248C0 )
  {
    return 1;
  }
  _InterlockedIncrement(&dword_1C02248C4);
  return 0;
}
