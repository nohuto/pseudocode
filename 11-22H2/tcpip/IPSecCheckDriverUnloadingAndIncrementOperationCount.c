/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C0268688
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C02238C0 )
    return 1;
  _InterlockedIncrement(&dword_1C02238C4);
  return 0;
}
