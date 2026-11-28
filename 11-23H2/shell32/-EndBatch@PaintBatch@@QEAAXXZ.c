/*
 * XREFs of ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18007C068
 * Callers:
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x1801562C0 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x18007B85C (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x18007BD10 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x18007C2F8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08827bb3d051c6fd63a4041ae7ab8be9___ @ 0x18014E444 (Windows--Internal--ComTaskPool--QueueTask__lambda_08827bb3d051c6fd63a4041ae7ab8be9___.c)
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_ @ 0x18014F030 (_lambda_08827bb3d051c6fd63a4041ae7ab8be9_--__lambda_08827bb3d051c6fd63a4041ae7ab8be9_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::EndBatch(PaintBatch *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  PaintBatch *v7; // rax
  int v8; // ebx
  ULONG v9; // [rsp+20h] [rbp-78h]
  _QWORD v10[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-50h] BYREF
  int v13; // [rsp+60h] [rbp-38h]
  std::_Ref_count_base *v14; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = *(_DWORD **)(wil::details::static_lazy<DesktopWallpaperProvider>::get(
                      this,
                      _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v2 > 5u )
    tlgWriteTransfer_EtwEventWriteTransfer((int)v2, (int)&dword_180760319, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v11);
  if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 11) )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v3 )
      tip::details::test_common_data<0>::complete(v3 + 8);
  }
  else
  {
    v4 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
    tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(
      (struct wil::details::IFailureCallback *)v11,
      v4);
    v7 = 0LL;
    if ( this )
    {
      (*(void (__fastcall **)(PaintBatch *))(*(_QWORD *)this + 8LL))(this);
      v7 = this;
    }
    v10[0] = v7;
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_08827bb3d051c6fd63a4041ae7ab8be9___(
           v6,
           v5,
           **((unsigned int **)this + 4),
           v10);
    lambda_08827bb3d051c6fd63a4041ae7ab8be9_::__lambda_08827bb3d051c6fd63a4041ae7ab8be9_(v10);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x149,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v8,
        v9);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v13 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
}
