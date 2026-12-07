/*
 * XREFs of BcdSetElementData
 * Callers:
 *     PopAdaptivePersistSystemInitatedRebootState
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BcdSetElementDataWithFlags
 */

NTSTATUS BcdSetElementData(HANDLE BcdObjectHandle, ULONG BcdElement, PVOID Buffer, ULONG BufferSize)
{
  return BcdSetElementDataWithFlags(BcdObjectHandle, BcdElement, (BCD_FLAGS)Buffer, Buffer, BufferSize);
}
