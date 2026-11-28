/*
 * XREFs of ?EndBatch@PaintBatch@@QEAAXXZ @ 0x1800A5DA0
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x18006B920 (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x1800A44F8 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EndBatch@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800A5E84 (-EndBatch@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800A6218 (-unconditional_release_ref@-$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb13408f466982240745283abb622ce8___ @ 0x1800DE6DC (Windows--Internal--ComTaskPool--QueueTask__lambda_eb13408f466982240745283abb622ce8___.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::EndBatch(PaintBatch *this)
{
  __int64 *v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  PaintBatch *v6; // rax
  int v7; // ebx
  int v8[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  int v11; // [rsp+50h] [rbp-38h]
  std::_Ref_count_base *v12; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  DesktopWallpaperTelemetry::EndBatch();
  v2 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 11) )
  {
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(v2);
  }
  else
  {
    v3 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v2);
    tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(&v9, v3);
    v6 = 0LL;
    if ( this )
    {
      (*(void (__fastcall **)(PaintBatch *))(*(_QWORD *)this + 8LL))(this);
      v6 = this;
    }
    *(_QWORD *)v8 = v6;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_eb13408f466982240745283abb622ce8___(
           v5,
           v4,
           **((unsigned int **)this + 4),
           v8);
    if ( *(_QWORD *)v8 )
      winrt::com_ptr<PaintBatch>::unconditional_release_ref(v8);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x119,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v7,
        v8[0]);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v11 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  }
}
