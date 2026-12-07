/*
 * XREFs of ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z
 * Callees:
 *     IsEqualGUID
 */

_BOOL8 __fastcall DSA_CPTaskWOCmpICB(const struct TASKWITHOVERRIDE *a1, const struct TASKWITHOVERRIDE *a2, _QWORD *a3)
{
  return !IsEqualGUID(a2, a3);
}
