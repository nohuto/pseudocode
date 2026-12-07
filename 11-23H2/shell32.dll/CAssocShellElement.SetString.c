/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z
 */

__int64 __fastcall CAssocShellElement::SetString(CAssocShellElement *this, WCHAR *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 32), a2);
}
