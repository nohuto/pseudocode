/*
 * XREFs of ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??$?0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z
 *     ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z
 *     ??$create_instance@UIWICImagingFactory2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::BeginBatch(PaintBatch *this, int a2, const struct tagRECT *a3)
{
  tagRECT *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 *v9; // rax
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-41h] BYREF
  IID v13; // [rsp+40h] [rbp-39h] BYREF
  int v14[4]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-11h] BYREF
  int v17; // [rsp+80h] [rbp+7h]
  std::_Ref_count_base *v18; // [rsp+98h] [rbp+1Fh]

  v14[0] = a2;
  v6 = (tagRECT *)((char *)this + 48);
  v7 = *((_QWORD *)this + 6);
  if ( v7 && tip::details::test_common_data<1>::has_ever_started(v7 + 8) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v6);
  }
  v8 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v6);
  tip::details::test_common_data<0>::start(*v8 + 8LL, &v13);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
    (struct wil::details::IFailureCallback *)v15,
    v6);
  v11 = a3->bottom - a3->top;
  v10 = a3->right - a3->left;
  DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
    (int *)this + 18,
    v14,
    &a3->left,
    &a3->top,
    &v10,
    &v11);
  *((_DWORD *)this + 26) = a2;
  *(struct tagRECT *)((char *)this + 108) = *a3;
  winrt::guid::guid((winrt::guid *)&v13, &CLSID_WICImagingFactory2);
  v9 = (__int64 *)winrt::create_instance<IWICImagingFactory2>(&v12, &v13);
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)this + 8, v9);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&v12);
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  if ( v17 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  }
}
