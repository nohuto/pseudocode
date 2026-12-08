/*
 * XREFs of KiCustomRecurseRoutine4
 * Callers:
 *     KiCustomAccessRoutine4
 *     KiCustomRecurseRoutine3
 * Callees:
 *     KiCustomRecurseRoutine5
 */

__int64 __fastcall KiCustomRecurseRoutine4(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine5(v2, a2);
  }
  return *a2;
}
