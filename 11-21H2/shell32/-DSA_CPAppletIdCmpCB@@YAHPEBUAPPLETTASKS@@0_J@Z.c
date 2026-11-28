/*
 * XREFs of ?DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z @ 0x180101FFC
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x18010201C (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DSA_CPAppletIdCmpCB(const struct APPLETTASKS *a1, const struct APPLETTASKS *a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2 - *a3;
  if ( *(_QWORD *)a2 == *a3 )
    v3 = *((_QWORD *)a2 + 1) - a3[1];
  return v3 != 0;
}
