/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ
 * Callers:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((__int64 *)this + 8);
  SafeRelease<IFolderView2>((__int64 *)this + 15);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v2 = *((_QWORD *)this + 22);
  if ( v2 && tip::details::test_common_data<0>::is_running(v2 + 8) )
  {
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)this + 22);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 24);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
