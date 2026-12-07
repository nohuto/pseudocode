/*
 * XREFs of NdisGroupActiveProcessorCount
 * Callers:
 *     ndisCounterSetProviderCallback
 * Callees:
 *     <none>
 */

ULONG __stdcall NdisGroupActiveProcessorCount(USHORT Group)
{
  return KeQueryActiveProcessorCountEx(Group);
}
