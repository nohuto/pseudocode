/*
 * XREFs of GetgpDefITable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgpDefITable(__int64 a1)
{
  return *(_QWORD *)(SGDGetSessionState(a1) + 32) + 19928LL;
}
