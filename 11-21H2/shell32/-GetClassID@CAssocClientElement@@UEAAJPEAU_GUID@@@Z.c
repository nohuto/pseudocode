/*
 * XREFs of ?GetClassID@CAssocClientElement@@UEAAJPEAU_GUID@@@Z @ 0x1800EFFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocClientElement::GetClassID(CAssocClientElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocClientElement;
  return result;
}
