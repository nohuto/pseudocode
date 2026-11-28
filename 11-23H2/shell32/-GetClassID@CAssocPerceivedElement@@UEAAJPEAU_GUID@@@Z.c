/*
 * XREFs of ?GetClassID@CAssocPerceivedElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPerceivedElement::GetClassID(CAssocPerceivedElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocPerceivedElement;
  return result;
}
