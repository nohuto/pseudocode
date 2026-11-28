/*
 * XREFs of ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x180063ED0
 * Callers:
 *     CCommonLayoutModifier_CreateInstance @ 0x180063E00 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CCommonLayoutModifier@@W7EAAKXZ @ 0x180175C10 (-Release@CCommonLayoutModifier@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this, 0x18uLL);
  return v1;
}
