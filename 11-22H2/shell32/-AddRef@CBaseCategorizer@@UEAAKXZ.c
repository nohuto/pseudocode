/*
 * XREFs of ?AddRef@CBaseCategorizer@@UEAAKXZ @ 0x1800E4F60
 * Callers:
 *     ?AddRef@CBaseCategorizer@@W7EAAKXZ @ 0x18016BFD0 (-AddRef@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?AddRef@CBaseCategorizer@@WBA@EAAKXZ @ 0x18016BFF0 (-AddRef@CBaseCategorizer@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::AddRef(CBaseCategorizer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 11);
}
