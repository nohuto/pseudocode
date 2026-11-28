/*
 * XREFs of ?Release@CEditElement@@UEAAKXZ @ 0x1800F5F00
 * Callers:
 *     ?Release@CEditElement@@W7EAAKXZ @ 0x180146C10 (-Release@CEditElement@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEditElement::Release(CEditElement *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
