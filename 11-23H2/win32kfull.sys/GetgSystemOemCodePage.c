/*
 * XREFs of GetgSystemOemCodePage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetgSystemOemCodePage(__int64 a1)
{
  return *(_QWORD *)(SGDGetSessionState(a1) + 32) + 18746LL;
}
