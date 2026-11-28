/*
 * XREFs of ?DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z @ 0x1805423D0
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1805429B4 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

_BOOL8 __fastcall DSA_CPAppletIdCmpCB(const struct APPLETTASKS *a1, const GUID *a2, const GUID *a3)
{
  return IsEqualGUID(a2, a3) == 0;
}
