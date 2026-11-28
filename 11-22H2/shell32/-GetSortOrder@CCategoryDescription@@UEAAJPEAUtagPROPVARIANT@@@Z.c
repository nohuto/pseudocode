/*
 * XREFs of ?GetSortOrder@CCategoryDescription@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802D9CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryDescription::GetSortOrder(CCategoryDescription *this, struct tagPROPVARIANT *a2)
{
  return PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 56));
}
