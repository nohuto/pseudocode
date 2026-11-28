/*
 * XREFs of ?DSA_CPTaskCmpICB@@YAHPEBUCONTROLPANELTASK@@0_J@Z @ 0x180101790
 * Callers:
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x1800FABF0 (-Search@-$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DSA_CPTaskCmpICB(const struct CONTROLPANELTASK *a1, const struct CONTROLPANELTASK *a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2 - *a3;
  if ( *(_QWORD *)a2 == *a3 )
    v3 = *((_QWORD *)a2 + 1) - a3[1];
  return v3 != 0;
}
