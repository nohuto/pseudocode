/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180020720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetString(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 32), a2);
}
