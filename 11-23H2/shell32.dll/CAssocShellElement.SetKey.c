/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z
 */

__int64 __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, WCHAR *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 40), a2);
}
