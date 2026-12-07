/*
 * XREFs of ??1CMVPToken@@AEAA@XZ
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z
 *     ??$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IAdviseSink>((__int64 *)this + 13);
  MVPTOKENDATA::Destroy((LPVOID *)this + 7);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 15);
}
