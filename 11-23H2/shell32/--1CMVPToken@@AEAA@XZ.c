/*
 * XREFs of ??1CMVPToken@@AEAA@XZ @ 0x18041B1E0
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041DA90 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800E2518 (--$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z @ 0x18041AD4C (--$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18041BCE4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

void __fastcall CMVPToken::~CMVPToken(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 2) = &CMVPToken::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CMVPToken::`vftable'{for `IValueProvider'};
  *((_QWORD *)this + 4) = &CMVPToken::`vftable'{for `IRicheditWindowlessAccessibility'};
  *((_QWORD *)this + 5) = &CMVPToken::`vftable'{for `IRawElementProviderFragment'};
  SafeRelease<IOleClientSite>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IAdviseSink>((__int64 *)this + 13);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 56));
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 15);
}
