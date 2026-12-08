/*
 * XREFs of KiCustomRecurseRoutine8
 * Callers:
 *     KiCustomAccessRoutine8
 *     KiCustomRecurseRoutine7
 * Callees:
 *     KiCustomRecurseRoutine9
 */

__int64 __fastcall KiCustomRecurseRoutine8(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine9(v2, a2);
  }
  return *a2;
}
