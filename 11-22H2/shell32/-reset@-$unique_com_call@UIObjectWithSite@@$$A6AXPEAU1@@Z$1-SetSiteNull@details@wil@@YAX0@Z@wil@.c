/*
 * XREFs of ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z @ 0x180385EB0
 * Callers:
 *     ??1?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAA@XZ @ 0x180368080 (--1-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details@wil@@YAX0@Z@wil@@QEA.c)
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036C394 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z @ 0x180384EEC (-com_set_site@wil@@YA-AV-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetSiteNull@details@wil@@YAXPEAUIObjectWithSite@@@Z @ 0x1803756E8 (-SetSiteNull@details@wil@@YAXPEAUIObjectWithSite@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
        wil::details **a1,
        struct IObjectWithSite *a2)
{
  wil::details *v2; // rbx
  __int64 result; // rax

  v2 = *a1;
  if ( a2 != (struct IObjectWithSite *)*a1 )
  {
    *a1 = (wil::details *)a2;
    if ( a2 )
      result = ((__int64 (__fastcall *)(struct IObjectWithSite *))a2->lpVtbl->AddRef)(a2);
    if ( v2 )
    {
      wil::details::SetSiteNull(v2, a2);
      return (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return result;
}
