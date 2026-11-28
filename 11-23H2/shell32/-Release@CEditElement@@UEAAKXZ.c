/*
 * XREFs of ?Release@CEditElement@@UEAAKXZ @ 0x1800EB2A0
 * Callers:
 *     ?Release@CEditElement@@W7EAAKXZ @ 0x18017C690 (-Release@CEditElement@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEditElement::Release(CEditElement *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
