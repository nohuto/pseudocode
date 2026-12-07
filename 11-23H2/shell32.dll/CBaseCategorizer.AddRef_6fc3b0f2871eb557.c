/*
 * XREFs of ?AddRef@CBaseCategorizer@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBaseCategorizer@@W7EAAKXZ
 *     ?AddRef@CBaseCategorizer@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::AddRef(CBaseCategorizer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 11);
}
