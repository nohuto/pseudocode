/*
 * XREFs of ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180592F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180592798 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accRole(CSHAccessibleBase *this, struct tagVARIANT *a2, VARIANTARG *pvarg)
{
  HRESULT result; // eax

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      pvarg->vt = 3;
      pvarg->lVal = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 272LL))(this);
      return 0;
    }
  }
  return result;
}
