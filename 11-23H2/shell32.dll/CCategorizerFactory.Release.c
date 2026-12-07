/*
 * XREFs of ?Release@CCategorizerFactory@@UEAAKXZ
 * Callers:
 *     CCategorizerFactory_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCategorizerFactory::Release(CCategorizerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCategorizerFactory::`vftable';
    operator delete(this);
  }
  return v1;
}
