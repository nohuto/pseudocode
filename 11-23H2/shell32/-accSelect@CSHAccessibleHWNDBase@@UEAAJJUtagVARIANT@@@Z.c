/*
 * XREFs of ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z @ 0x1806413D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180640EEC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accSelect(CSHAccessibleHWNDBase *this, char a2, struct tagVARIANT *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rax
  HWND v8; // rdi

  v6 = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( v6 >= 0 )
  {
    v6 = 1;
    if ( !a3->lVal )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
      v8 = v7;
      if ( (a2 & 1) != 0 )
      {
        if ( IsWindow(v7) )
        {
          SetFocus(v8);
          return 0;
        }
      }
    }
  }
  return (unsigned int)v6;
}
