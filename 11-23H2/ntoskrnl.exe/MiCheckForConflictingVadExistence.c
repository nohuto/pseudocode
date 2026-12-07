/*
 * XREFs of MiCheckForConflictingVadExistence
 * Callers:
 *     MiIsVaRangeAvailable
 * Callees:
 *     MiCheckForConflictingVad
 */

_BOOL8 __fastcall MiCheckForConflictingVadExistence(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  return MiCheckForConflictingVad(a1, a2, a3) != 0LL;
}
