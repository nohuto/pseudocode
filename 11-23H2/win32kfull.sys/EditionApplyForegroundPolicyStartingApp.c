/*
 * XREFs of EditionApplyForegroundPolicyStartingApp
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::ApplyForegroundPolicy
 *     _anonymous_namespace_::AppStarting_Set
 */

int __fastcall EditionApplyForegroundPolicyStartingApp(__int64 a1)
{
  anonymous_namespace_::AppStarting_Set(a1);
  return anonymous_namespace_::ApplyForegroundPolicy(a1);
}
