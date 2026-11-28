/*
 * XREFs of ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C37B8
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x1801556F0 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x180082484 (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x180082938 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x1800C38A0 (--$_Emplace_reallocate@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@.c)
 *     _anonymous_namespace_::GetDpiScaleFactor @ 0x1800C39F4 (_anonymous_namespace_--GetDpiScaleFactor.c)
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z @ 0x1800C3A6C (--$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ @ 0x18012E010 (--1-$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ.c)
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z @ 0x18014EFCC (-ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA-AU-$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::PaintMonitor(
        PaintBatch *this,
        HBITMAP a2,
        int a3,
        const struct tagRECT *a4,
        HMONITOR a5,
        bool a6)
{
  _QWORD *v10; // rax
  double DpiScaleFactor; // xmm0_8
  int v12; // xmm6_4
  __int128 v13; // xmm0
  bool v14; // cl
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // [rsp+48h] [rbp-89h] BYREF
  int v18; // [rsp+4Ch] [rbp-85h] BYREF
  int v19; // [rsp+50h] [rbp-81h] BYREF
  __int64 v20; // [rsp+58h] [rbp-79h] BYREF
  int v21; // [rsp+60h] [rbp-71h]
  __int128 v22; // [rsp+64h] [rbp-6Dh]
  int v23; // [rsp+74h] [rbp-5Dh]
  bool v24; // [rsp+78h] [rbp-59h]
  int v25; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v27[24]; // [rsp+90h] [rbp-41h] BYREF
  int v28; // [rsp+A8h] [rbp-29h]
  std::_Ref_count_base *v29; // [rsp+C0h] [rbp-11h]

  v25 = a3;
  v10 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
    (struct wil::details::IFailureCallback *)v26,
    v10);
  DpiScaleFactor = anonymous_namespace_::GetDpiScaleFactor(a5);
  v12 = LODWORD(DpiScaleFactor);
  v17 = LODWORD(DpiScaleFactor);
  v18 = a4->bottom - a4->top;
  v19 = a4->right - a4->left;
  DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
    (unsigned int)&v25,
    (_DWORD)a4,
    (_DWORD)a4 + 4,
    (unsigned int)&v19,
    (__int64)&v18,
    (__int64)&v17,
    (__int64)&a6);
  PaintBatch::ConvertGdiBitsToWicBitmap(this, &v20, a2);
  v21 = a3;
  v13 = (__int128)*a4;
  v22 = (__int128)*a4;
  v23 = v12;
  v14 = a6;
  v24 = a6;
  v15 = *((_QWORD *)this + 11);
  if ( v15 == *((_QWORD *)this + 12) )
  {
    std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>((char *)this + 80, v15, &v20);
  }
  else
  {
    v16 = v20;
    v20 = 0LL;
    *(_QWORD *)v15 = v16;
    *(_DWORD *)(v15 + 8) = a3;
    *(_OWORD *)(v15 + 12) = v13;
    *(_DWORD *)(v15 + 28) = v12;
    *(_BYTE *)(v15 + 32) = v14;
    *((_QWORD *)this + 11) += 40LL;
  }
  winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(&v20);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
}
