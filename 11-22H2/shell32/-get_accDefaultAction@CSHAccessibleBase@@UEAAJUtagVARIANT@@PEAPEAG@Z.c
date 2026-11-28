/*
 * XREFs of ?get_accDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180642010
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18064193C (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accDefaultAction(
        CSHAccessibleBase *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
