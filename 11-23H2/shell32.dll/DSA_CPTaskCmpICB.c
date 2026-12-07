/*
 * XREFs of ?DSA_CPTaskCmpICB@@YAHPEBUCONTROLPANELTASK@@0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z
 * Callees:
 *     IsEqualGUID
 */

_BOOL8 __fastcall DSA_CPTaskCmpICB(const struct CONTROLPANELTASK *a1, const struct CONTROLPANELTASK *a2, _QWORD *a3)
{
  return !IsEqualGUID(a2, a3);
}
