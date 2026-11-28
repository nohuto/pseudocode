/*
 * XREFs of ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180641D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180640EEC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleHWNDBase::get_accState(
        CSHAccessibleHWNDBase *this,
        struct tagVARIANT *a2,
        VARIANTARG *pvarg)
{
  HRESULT result; // eax
  LONG v7; // ebx
  HWND v8; // rsi

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return 1;
    }
    else
    {
      v7 = 256;
      v8 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
      if ( GetFocus() == v8 )
      {
        v7 = 260;
      }
      else if ( IsWindowEnabled(v8) )
      {
        v7 = 1048832;
      }
      if ( !IsWindowVisible(v8) )
        v7 |= 0x8000u;
      pvarg->lVal = v7;
      pvarg->vt = 3;
      return 0;
    }
  }
  return result;
}
