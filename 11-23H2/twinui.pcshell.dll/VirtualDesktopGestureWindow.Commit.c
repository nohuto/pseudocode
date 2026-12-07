/*
 * XREFs of ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 * Callees:
 *     ??1?$ComPtr@VCImmersiveWindowManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_c0d8e1709f705684b7fc3b88b56d28ed_::_lambda_c0d8e1709f705684b7fc3b88b56d28ed_
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_3f2017e679634d121ef035a0678ae2ba___
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_b380b0a81cd678091ab35ee1fc3cc242___
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_c0d8e1709f705684b7fc3b88b56d28ed___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::Commit(
        VirtualDesktopGestureWindow *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3,
        float a4,
        bool a5)
{
  __int64 v6; // rdx
  VirtualDesktopGestureWindow *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  unsigned int v11; // r14d
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // ebx
  VirtualDesktopGestureWindow *v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  int v27; // [rsp+30h] [rbp-50h] BYREF
  struct IVirtualDesktopGestureHandlerPrivate *v28; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v29[16]; // [rsp+40h] [rbp-40h] BYREF
  int v30; // [rsp+50h] [rbp-30h] BYREF
  int v31; // [rsp+54h] [rbp-2Ch]
  int v32; // [rsp+58h] [rbp-28h]
  int v33; // [rsp+5Ch] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27 = a3;
  v28 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
  v10 = *((_DWORD *)this + 57);
  if ( v10 != 2 )
  {
    if ( v10 == 5 && VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v7, v6, v8, v9) )
    {
      v22 = lambda_c0d8e1709f705684b7fc3b88b56d28ed_::_lambda_c0d8e1709f705684b7fc3b88b56d28ed_(
              (__int64)v29,
              &v28,
              &v27);
      v30 = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
      v31 = 0;
      v32 = v30 + 1;
      v33 = 1;
      v19 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_b380b0a81cd678091ab35ee1fc3cc242___(
              *((_QWORD *)this + 20),
              (__int64)&v30,
              v23,
              v22);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 481LL;
        goto LABEL_14;
      }
    }
    else
    {
      v24 = lambda_c0d8e1709f705684b7fc3b88b56d28ed_::_lambda_c0d8e1709f705684b7fc3b88b56d28ed_(
              (__int64)v29,
              &v28,
              &v27);
      v30 = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a4);
      v31 = 0;
      v32 = v30 + 1;
      v33 = 1;
      v19 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_3f2017e679634d121ef035a0678ae2ba___(
              *((_QWORD *)this + 20),
              (__int64)&v30,
              v25,
              v24);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 491LL;
        goto LABEL_14;
      }
    }
LABEL_15:
    v20 = 0;
    goto LABEL_16;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  v11 = a5 + 35;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 21) + 184LL))(
          *((_QWORD *)this + 21),
          v12,
          v11);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      462LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v13);
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 22) + 184LL))(
          *((_QWORD *)this + 22),
          v14,
          v11);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      463LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v15);
  }
  v16 = lambda_c0d8e1709f705684b7fc3b88b56d28ed_::_lambda_c0d8e1709f705684b7fc3b88b56d28ed_((__int64)v29, &v28, &v27);
  v17 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  v30 = (int)(float)((float)((float)((float)(int)VirtualDesktopGestureWindow::GetScaleFactor(v18) * 28.0) + (float)v17)
                   * a4);
  v31 = 0;
  v32 = v30 + 1;
  v33 = 1;
  v19 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_c0d8e1709f705684b7fc3b88b56d28ed___(
          *((_QWORD *)this + 20),
          (__int64)&v30,
          v11,
          v16);
  v20 = v19;
  if ( v19 >= 0 )
  {
    goto LABEL_15;
  }
  v21 = 471LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v19);
LABEL_16:
  Microsoft::WRL::ComPtr<CImmersiveWindowManager>::~ComPtr<CImmersiveWindowManager>(&v28);
  return v20;
}
