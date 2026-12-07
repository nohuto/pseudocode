/*
 * XREFs of ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z
 *     ?accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z
 *     ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z
 *     ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z
 *     ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
 *     ?get_accDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z
 *     ?get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z
 *     ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z
 *     ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z
 *     ?get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CSHAccessibleBase::_ValidateAccChild(CSHAccessibleBase *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax
  VARTYPE vt; // dx

  result = 0;
  vt = a2->vt;
  if ( vt == 16396 )
  {
    while ( result >= 0 )
    {
      result = VariantCopy(a2, a2->pvarVal);
      vt = a2->vt;
      if ( a2->vt != 16396 )
      {
        if ( result < 0 )
        {
          return result;
        }
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( vt == 3
      && a2->lVal >= 0
      && a2->lVal < (signed int)((*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this) + 1) )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
