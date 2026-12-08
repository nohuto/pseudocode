/*
 * XREFs of KiCustomRecurseRoutine6
 * Callers:
 *     KiCustomAccessRoutine6
 *     KiCustomRecurseRoutine5
 * Callees:
 *     KiCustomRecurseRoutine7
 */

__int64 __fastcall KiCustomRecurseRoutine6(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine7(v2, a2);
  }
  return *a2;
}
