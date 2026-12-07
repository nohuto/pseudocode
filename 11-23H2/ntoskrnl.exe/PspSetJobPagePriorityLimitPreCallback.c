/*
 * XREFs of PspSetJobPagePriorityLimitPreCallback
 * Callers:
 *     <none>
 * Callees:
 *     PspUpdateJobEffectivePriorityLimits
 */

__int64 __fastcall PspSetJobPagePriorityLimitPreCallback(__int64 a1)
{
  PspUpdateJobEffectivePriorityLimits(a1, 2);
  return 0LL;
}
