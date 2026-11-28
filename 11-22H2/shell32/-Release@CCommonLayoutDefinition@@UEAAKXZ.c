/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x180062AD0
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x1800629F0 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x180174E50 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@WBA@EAAKXZ @ 0x180174E70 (-Release@CCommonLayoutDefinition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this, 0x20uLL);
  return v1;
}
