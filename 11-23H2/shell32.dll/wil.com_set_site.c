/*
 * XREFs of ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
wil::details **__fastcall wil::com_set_site(
        wil::details **a1,
        int (__fastcall ***a2)(_QWORD, GUID *, struct IObjectWithSite **),
        __int64 a3)
{
  struct IObjectWithSite *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( a3 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      if ( (**a2)(a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v6) >= 0 )
      {
        ((void (__fastcall *)(struct IObjectWithSite *, __int64))v6->lpVtbl->SetSite)(v6, a3);
      }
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
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return a1;
}
