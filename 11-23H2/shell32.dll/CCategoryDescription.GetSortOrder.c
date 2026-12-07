/*
 * XREFs of ?GetSortOrder@CCategoryDescription@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryDescription::GetSortOrder(CCategoryDescription *this, struct tagPROPVARIANT *a2)
{
  return PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 56));
}
