/*
 * XREFs of ?accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1806411C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180640EEC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::accLocation(
        CSHAccessibleBase *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  HRESULT result; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  result = CSHAccessibleBase::_ValidateAccChild(this, a6);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
