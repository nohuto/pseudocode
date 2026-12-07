/*
 * XREFs of RaidUnitHandleReportLunsDataChangedCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RaidUnitHandleReportLunsDataChangedCompletion(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  ExFreePoolWithTag(a4, 'STaR');
}
