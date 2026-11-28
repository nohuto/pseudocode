/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C02696D8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026CB40 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C02248C0 )
    return 1;
  _InterlockedIncrement(&dword_1C02248C4);
  return 0;
}
