/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C025E520
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C021A7C4);
}
