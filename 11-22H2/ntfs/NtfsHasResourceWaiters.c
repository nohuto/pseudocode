/*
 * XREFs of NtfsHasResourceWaiters @ 0x1C0049F70
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  return ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))
      || ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL)) != 0;
}
