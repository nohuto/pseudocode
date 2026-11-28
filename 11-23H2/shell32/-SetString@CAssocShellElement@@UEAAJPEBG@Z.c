/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x18000AB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAssocShellElement::SetString(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 32), a2);
}
