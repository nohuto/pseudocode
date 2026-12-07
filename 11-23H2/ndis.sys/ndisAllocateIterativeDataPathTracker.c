/*
 * XREFs of ?ndisAllocateIterativeDataPathTracker@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisAllocOrFreeIterativeDataPathTrackerIfNeeded@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisAllocateIterativeDataPathTracker(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY *Pool2; // rax

  Pool2 = (_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY *)ExAllocatePool2(
                                                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                       96LL * ndisMaxNumberOfProcessors,
                                                       '  DN');
  a1->IterativeDataPathTracker = (_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY (*)[4])Pool2;
  return Pool2 == 0LL ? 0xC000009A : 0;
}
