/*
 * XREFs of NtfsGetNextParentLcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsCommonCleanup
 *     NtfsCreateLcb
 *     NtfsDeleteUsnSpecial
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetNextScb
 *     NtfsNavigateDownLcb
 *     NtfsQueryDirectory
 *     NtfsQueryNameInfo
 * Callees:
 *     NtfsGetNextParentLcbUnsafe
 */

_QWORD *__fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  _QWORD *NextParentLcbUnsafe; // rbx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v5, a2, a3);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return NextParentLcbUnsafe;
}
