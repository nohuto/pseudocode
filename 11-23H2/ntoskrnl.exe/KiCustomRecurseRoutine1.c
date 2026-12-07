/*
 * XREFs of KiCustomRecurseRoutine1
 * Callers:
 *     KiCustomAccessRoutine1
 *     KiCustomRecurseRoutine0
 * Callees:
 *     KiCustomRecurseRoutine2
 */

__int64 __fastcall KiCustomRecurseRoutine1(int a1, unsigned int *a2)
{
  if ( a1 != 1 )
  {
    KiCustomRecurseRoutine2();
  }
  return *a2;
}
