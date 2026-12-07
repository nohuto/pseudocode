/*
 * XREFs of ?DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z
 * Callees:
 *     IsEqualGUID
 */

_BOOL8 __fastcall DSA_CPAppletIdCmpCB(const struct APPLETTASKS *a1, const struct APPLETTASKS *a2, _QWORD *a3)
{
  return !IsEqualGUID(a2, a3);
}
