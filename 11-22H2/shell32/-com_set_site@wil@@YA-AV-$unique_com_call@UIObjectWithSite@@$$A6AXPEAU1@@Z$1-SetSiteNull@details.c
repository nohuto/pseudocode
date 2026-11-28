/*
 * XREFs of ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z @ 0x180384EEC
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036C394 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z @ 0x180385EB0 (-reset@-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details@wil@@YAX0@Z@wil@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::com_set_site(_QWORD *a1, int (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int64 a3)
{
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( a3 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      if ( (**a2)(a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v6) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a3);
    }
    else
    {
      v6 = 0LL;
    }
  }
  *a1 = 0LL;
  wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
    a1,
    v6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return a1;
}
