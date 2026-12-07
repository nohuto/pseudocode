/*
 * XREFs of PopEtBucketsAllocate
 * Callers:
 *     PopEtAggregateGet
 *     PopEtProcessSnapshotCreate
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PopEtBucketsAllocate(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'TEoP');
}
