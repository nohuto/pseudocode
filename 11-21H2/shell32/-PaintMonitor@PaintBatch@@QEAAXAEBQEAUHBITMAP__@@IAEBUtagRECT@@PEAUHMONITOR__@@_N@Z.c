/*
 * XREFs of ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x18006B920 (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x18006BA0C (--$_Emplace_reallocate@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x1800A44F8 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmap@@@winrt@@PEAUHBITMAP__@@@Z @ 0x1800D9F5C (-ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA-AU-$com_ptr@UIWICBitmap@@@winrt@@PEAUHBITMAP__@@@Z.c)
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z @ 0x1800DA0C8 (--$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z.c)
 *     _anonymous_namespace_::GetDpiScaleFactor @ 0x1800DA2E4 (_anonymous_namespace_--GetDpiScaleFactor.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::PaintMonitor(
        PaintBatch *this,
        HBITMAP *a2,
        int a3,
        const struct tagRECT *a4,
        HMONITOR a5,
        bool a6)
{
  __int64 *v10; // rax
  double DpiScaleFactor; // xmm0_8
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // [rsp+48h] [rbp-89h] BYREF
  int v15; // [rsp+4Ch] [rbp-85h] BYREF
  int v16; // [rsp+50h] [rbp-81h] BYREF
  __int64 v17; // [rsp+58h] [rbp-79h] BYREF
  int v18; // [rsp+60h] [rbp-71h]
  __int128 v19; // [rsp+64h] [rbp-6Dh]
  int v20; // [rsp+74h] [rbp-5Dh]
  bool v21; // [rsp+78h] [rbp-59h]
  int v22; // [rsp+80h] [rbp-51h] BYREF
  __int64 v23; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v24[24]; // [rsp+90h] [rbp-41h] BYREF
  int v25; // [rsp+A8h] [rbp-29h]
  std::_Ref_count_base *v26; // [rsp+C0h] [rbp-11h]

  v22 = a3;
  v10 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(&v23, v10);
  DpiScaleFactor = anonymous_namespace_::GetDpiScaleFactor(a5);
  v14 = LODWORD(DpiScaleFactor);
  v15 = a4->bottom - a4->top;
  v16 = a4->right - a4->left;
  DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
    (unsigned int)&v22,
    (_DWORD)a4,
    (_DWORD)a4 + 4,
    (unsigned int)&v16,
    (__int64)&v15,
    (__int64)&v14,
    (__int64)&a6);
  PaintBatch::ConvertGdiBitsToWicBitmap(this, &v17, *a2);
  v18 = a3;
  v19 = (__int128)*a4;
  v20 = LODWORD(DpiScaleFactor);
  v21 = a6;
  v12 = *((_QWORD *)this + 11);
  if ( v12 == *((_QWORD *)this + 12) )
  {
    std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>((__int64 *)this + 10, v12, &v17);
  }
  else
  {
    v13 = v17;
    v17 = 0LL;
    *(_QWORD *)v12 = v13;
    *(_DWORD *)(v12 + 8) = v18;
    *(_OWORD *)(v12 + 12) = v19;
    *(_DWORD *)(v12 + 28) = v20;
    *(_BYTE *)(v12 + 32) = v21;
    *((_QWORD *)this + 11) += 40LL;
  }
  if ( v17 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v17);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
}
