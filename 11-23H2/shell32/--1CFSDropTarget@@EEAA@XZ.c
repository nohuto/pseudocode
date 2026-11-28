/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ @ 0x1800DB4EC
 * Callers:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800DB4B0 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x180024E04 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800255C8 (-is_running@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z @ 0x1800DB5BC (--$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((char *)this + 64);
  SafeRelease<IFolderView2>((char *)this + 120);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v2 = *((_QWORD *)this + 22);
  if ( v2 && tip::details::test_common_data<0>::is_running(v2 + 8) )
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)this + 22);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((char *)this + 192);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
