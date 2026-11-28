/*
 * XREFs of ?GetClassID@CAssocClsidElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocClsidElement::GetClassID(CAssocClsidElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocClsidElement;
  return result;
}
