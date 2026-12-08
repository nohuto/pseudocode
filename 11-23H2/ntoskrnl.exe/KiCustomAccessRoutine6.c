/*
 * XREFs of KiCustomAccessRoutine6
 * Callers:
 *     KiBalanceSetManagerDeferredRoutine
 * Callees:
 *     KiCustomRecurseRoutine6
 */

__int64 __fastcall KiCustomAccessRoutine6(unsigned int *a1)
{
  return KiCustomRecurseRoutine6(((unsigned __int8)a1 & 3u) + 1, a1);
}
