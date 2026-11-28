/*
 * XREFs of ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180677734
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180678DD0 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1806793A0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1802987E4 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180679630 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAccessible::_GetAccName(CAccessible *this, unsigned __int16 **a2)
{
  int accParent; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-30h] BYREF
  struct IDispatch *v8; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG v9; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  accParent = CAccessible::get_accParent(this, &v8);
  if ( !accParent )
  {
    v7 = 0LL;
    accParent = ((__int64 (__fastcall *)(struct IDispatch *, GUID *, __int64 **))v8->lpVtbl->QueryInterface)(
                  v8,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v7);
    if ( accParent >= 0 )
    {
      memset(&v9, 0, sizeof(v9));
      v9.vt = 0;
      accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *))(*v7 + 144))(v7, &v9);
      if ( accParent >= 0 )
      {
        v4 = *v7;
        v6 = v9;
        accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, unsigned __int16 **))(v4 + 80))(v7, &v6, a2);
      }
      ATL::CComVariant::Clear(&v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)accParent;
}
