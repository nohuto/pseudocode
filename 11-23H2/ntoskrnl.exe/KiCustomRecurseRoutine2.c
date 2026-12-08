/*
 * XREFs of KiCustomRecurseRoutine2
 * Callers:
 *     KiCustomAccessRoutine2
 *     KiCustomRecurseRoutine1
 * Callees:
 *     KiCustomRecurseRoutine3
 */

__int64 __fastcall KiCustomRecurseRoutine2(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine3(v2, a2);
  }
  return *a2;
}
