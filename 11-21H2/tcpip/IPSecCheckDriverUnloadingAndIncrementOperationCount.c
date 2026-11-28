/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C025E4EC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C02619B0 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C021A7C0 )
    return 1;
  _InterlockedIncrement(&dword_1C021A7C4);
  return 0;
}
