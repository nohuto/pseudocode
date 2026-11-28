/*
 * XREFs of NtfsHasPagingResourceWaiters @ 0x1C0049F1C
 * Callers:
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasPagingResourceWaiters(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1;
  if ( *(_WORD *)a1 != 1794 )
    v1 = *(_QWORD *)(a1 + 176);
  return ExGetExclusiveWaiterCount(*(PERESOURCE *)(v1 + 112)) || ExGetSharedWaiterCount(*(PERESOURCE *)(v1 + 112)) != 0;
}
