/*
 * XREFs of ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z @ 0x180640FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180640EEC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::accDoDefaultAction(CSHAccessibleBase *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
