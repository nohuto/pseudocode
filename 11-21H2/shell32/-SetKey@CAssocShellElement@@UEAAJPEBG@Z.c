/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x180020740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 40), a2);
}
