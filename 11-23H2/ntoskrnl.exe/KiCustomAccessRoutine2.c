/*
 * XREFs of KiCustomAccessRoutine2
 * Callers:
 *     IopIrpStackProfilerDpcRoutine
 * Callees:
 *     KiCustomRecurseRoutine2
 */

__int64 __fastcall KiCustomAccessRoutine2(unsigned int *a1)
{
  return KiCustomRecurseRoutine2(((unsigned __int8)a1 & 3u) + 1, a1);
}
