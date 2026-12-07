/*
 * XREFs of ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 * Callers:
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GroupedFGBoostProp::doBoost(__int64 a1, __int64 a2, int a3)
{
  return PsSetProcessPriorityByClass(a2, a3 == 1);
}
