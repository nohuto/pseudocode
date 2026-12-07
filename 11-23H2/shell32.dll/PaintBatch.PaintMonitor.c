/*
 * XREFs of ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDpiScaleFactor
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::PaintMonitor(
        PaintBatch *this,
        __int64 a2,
        int a3,
        const struct tagRECT *a4,
        HMONITOR a5,
        bool a6)
{
  _QWORD *v10; // rax
  float DpiScaleFactor; // xmm6_4
  __int128 v12; // xmm0
  bool v13; // cl
  __int64 v14; // rdx
  __int64 v15; // rax
  float v16; // [rsp+48h] [rbp-89h] BYREF
  int v17; // [rsp+4Ch] [rbp-85h] BYREF
  int v18; // [rsp+50h] [rbp-81h] BYREF
  __int64 v19; // [rsp+58h] [rbp-79h] BYREF
  int v20; // [rsp+60h] [rbp-71h]
  __int128 v21; // [rsp+64h] [rbp-6Dh]
  float v22; // [rsp+74h] [rbp-5Dh]
  bool v23; // [rsp+78h] [rbp-59h]
  int v24; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v25[8]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v26[24]; // [rsp+90h] [rbp-41h] BYREF
  int v27; // [rsp+A8h] [rbp-29h]
  std::_Ref_count_base *v28; // [rsp+C0h] [rbp-11h]

  v24 = a3;
  v10 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
    (struct wil::details::IFailureCallback *)v25,
    v10);
  DpiScaleFactor = anonymous_namespace_::GetDpiScaleFactor((__int64)a5);
  v16 = DpiScaleFactor;
  v17 = a4->bottom - a4->top;
  v18 = a4->right - a4->left;
  DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
    &v24,
    &a4->left,
    &a4->top,
    &v18,
    &v17,
    (int *)&v16,
    &a6);
  PaintBatch::ConvertGdiBitsToWicBitmap((__int64)this, &v19, a2);
  v20 = a3;
  v12 = (__int128)*a4;
  v21 = (__int128)*a4;
  v22 = DpiScaleFactor;
  v13 = a6;
  v23 = a6;
  v14 = *((_QWORD *)this + 11);
  if ( v14 == *((_QWORD *)this + 12) )
  {
    std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>(
      (__int64)this + 80,
      v14,
      (__int64)&v19);
  }
  else
  {
    v15 = v19;
    v19 = 0LL;
    *(_QWORD *)v14 = v15;
    *(_DWORD *)(v14 + 8) = a3;
    *(_OWORD *)(v14 + 12) = v12;
    *(float *)(v14 + 28) = DpiScaleFactor;
    *(_BYTE *)(v14 + 32) = v13;
    *((_QWORD *)this + 11) += 40LL;
  }
  winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(&v19);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
}
