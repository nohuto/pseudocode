/*
 * XREFs of ?Release@CEditElement@@UEAAKXZ
 * Callers:
 *     ?Release@CEditElement@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CEditElement::Release(CEditElement *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
