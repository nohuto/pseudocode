/*
 * XREFs of BcdGetElementData
 * Callers:
 *     BiResolveLocateDevice
 *     PopAdaptiveInitializeBootContext
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BcdGetElementDataWithFlags
 */

NTSTATUS BcdGetElementData(HANDLE BcdObjectHandle, ULONG BcdElement, PVOID Buffer, PULONG BufferSize)
{
  return BcdGetElementDataWithFlags(BcdObjectHandle, BcdElement, (BCD_FLAGS)Buffer, Buffer, BufferSize);
}
