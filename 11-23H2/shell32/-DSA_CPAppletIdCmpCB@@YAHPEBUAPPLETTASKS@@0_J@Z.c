/*
 * XREFs of ?DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z @ 0x180541D30
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1805420C4 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

_BOOL8 __fastcall DSA_CPAppletIdCmpCB(const struct APPLETTASKS *a1, const GUID *a2, const GUID *a3)
{
  return IsEqualGUID(a2, a3) == 0;
}
