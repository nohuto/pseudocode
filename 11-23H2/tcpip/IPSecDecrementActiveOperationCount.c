/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C026970C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C02248C4);
}
