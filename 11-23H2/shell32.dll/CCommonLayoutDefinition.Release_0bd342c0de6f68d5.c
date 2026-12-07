/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ
 * Callers:
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ
 *     ?Release@CCommonLayoutDefinition@@WBA@EAAKXZ
 *     CCommonLayoutDefinition_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
  {
    operator delete(this);
  }
  return v1;
}
