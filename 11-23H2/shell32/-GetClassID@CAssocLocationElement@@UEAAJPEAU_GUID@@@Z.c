/*
 * XREFs of ?GetClassID@CAssocLocationElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocLocationElement::GetClassID(CAssocLocationElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocLocationElement;
  return result;
}
