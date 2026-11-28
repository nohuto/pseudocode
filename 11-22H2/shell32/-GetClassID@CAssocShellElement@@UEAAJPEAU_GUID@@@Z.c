/*
 * XREFs of ?GetClassID@CAssocShellElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::GetClassID(CAssocShellElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocShellElement;
  return result;
}
