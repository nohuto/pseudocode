/*
 * XREFs of ?GetClassID@CAssocExtensionElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocExtensionElement::GetClassID(CAssocExtensionElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocExtensionElement;
  return result;
}
