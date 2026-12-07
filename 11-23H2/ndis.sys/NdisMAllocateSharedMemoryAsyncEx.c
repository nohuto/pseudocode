/*
 * XREFs of NdisMAllocateSharedMemoryAsyncEx
 * Callers:
 *     <none>
 * Callees:
 *     NdisMAllocateSharedMemoryAsync
 */

NDIS_STATUS __stdcall NdisMAllocateSharedMemoryAsyncEx(
        NDIS_HANDLE MiniportDmaHandle,
        ULONG Length,
        BOOLEAN Cached,
        PVOID Context)
{
  return NdisMAllocateSharedMemoryAsync(MiniportDmaHandle, Length, Cached, Context);
}
