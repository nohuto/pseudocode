/*
 * XREFs of GreGetRemoteContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetRemoteContext(__int64 a1)
{
  return *(_QWORD *)(SGDGetSessionState(a1) + 24) + 3016LL;
}
