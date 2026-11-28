/*
 * XREFs of ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x180082358
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180155884 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002054C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x180082484 (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x180082938 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x180082DD4 (--$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800BFEF0 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??$create_instance@UIWICImagingFactory2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z @ 0x1800C30F4 (--$create_instance@UIWICImagingFactory2@@@winrt@@YA-A_PAEBUguid@0@IPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x18024663C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??$?0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z @ 0x180348B44 (--$-0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::BeginBatch(PaintBatch *this, __int64 a2, const struct tagRECT *a3, __int64 a4)
{
  int v5; // esi
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-41h] BYREF
  __int128 v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v16[8]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v17[24]; // [rsp+68h] [rbp-11h] BYREF
  int v18; // [rsp+80h] [rbp+7h]
  std::_Ref_count_base *v19; // [rsp+98h] [rbp+1Fh]

  v5 = a2;
  v15 = a2;
  v7 = (_QWORD *)((char *)this + 48);
  v8 = *((_QWORD *)this + 6);
  if ( v8 && (unsigned __int8)tip::details::test_common_data<1>::has_ever_started(v8 + 8, a2, a3, a4) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v7);
  v9 = (_QWORD *)tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v7);
  tip::details::test_common_data<0>::start(*v9 + 8LL, &v14);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>((struct wil::details::IFailureCallback *)v16);
  v12 = a3->bottom - a3->top;
  v11 = a3->right - a3->left;
  DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
    (_DWORD)this + 72,
    (unsigned int)&v15,
    (_DWORD)a3,
    (_DWORD)a3 + 4,
    (__int64)&v11,
    (__int64)&v12);
  *((_DWORD *)this + 26) = v5;
  *(struct tagRECT *)((char *)this + 108) = *a3;
  winrt::guid::guid((winrt::guid *)&v14, &CLSID_WICImagingFactory2);
  v10 = winrt::create_instance<IWICImagingFactory2>(v13, &v14);
  winrt::com_ptr<ID2D1Device>::operator=((char *)this + 64, v10);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(v13);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
}
