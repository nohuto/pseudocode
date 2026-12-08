/*
 * XREFs of _lambda_57ccf274084369bdcaf7e64bf986fb01_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_bb0c2f0ed47fbf1d2251f1c7eebd5067___::Invoke
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@QEAA_NXZ
 *     ?AddThumbnailToThumbnailCollection@VirtualDesktopGestureWindow@@QEAAJIPEAUIDCompThumbnail@@@Z
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?GetWallpaperPositionData@VirtualDesktopGestureWindow@@IEAAJHHAEAUWallpaperPositionData@1@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57ccf274084369bdcaf7e64bf986fb01_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, unsigned __int64, GUID *, struct IDCompThumbnail **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  _DWORD v16[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  struct IDCompThumbnail *v19; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 v20; // [rsp+80h] [rbp+30h]

  v18 = 0LL;
  v2 = *(__int64 **)(a1 + 56);
  v3 = *v2;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 104))(v2, &v18);
  v8 = v4;
  if ( v4 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetImpl'::`2'::impl,
           v5,
           v6,
           v7) )
    {
      v16[0] = 1065353216;
      v16[1] = 1065353216;
      v16[2] = 0;
      v16[3] = 0;
      VirtualDesktopGestureWindow::GetWallpaperPositionData(
        *(VirtualDesktopGestureWindow **)a1,
        *(_DWORD *)(a1 + 8),
        *(_DWORD *)(a1 + 12),
        (struct VirtualDesktopGestureWindow::WallpaperPositionData *)v16);
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1048LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1049LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1050LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1052LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1053LL;
        goto LABEL_20;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1057LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1058LL;
        goto LABEL_20;
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), v18);
      v8 = v4;
      if ( v4 < 0 )
      {
        v9 = 1059LL;
        goto LABEL_20;
      }
    }
    v19 = 0LL;
    v10 = *(_QWORD *)(a1 + 72);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int64, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v10 + 128LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((RTL_SRWLOCK *)&v19);
    v20 = __PAIR64__(*(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32));
    v12 = v11(v10, *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 48), v20, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v19);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, __int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
              v19,
              a1 + 16,
              0LL,
              0LL);
      v8 = v12;
      if ( v12 >= 0 )
      {
        LOBYTE(v14) = 1;
        v12 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, __int64))(*(_QWORD *)v19 + 152LL))(
                v19,
                *(_QWORD *)(a1 + 88),
                v14);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v12 = VirtualDesktopGestureWindow::AddThumbnailToThumbnailCollection(
                  *(VirtualDesktopGestureWindow **)a1,
                  *(_DWORD *)(a1 + 80),
                  v19);
          v8 = v12;
          if ( v12 >= 0 )
          {
            tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)(*(_QWORD *)a1 + 328LL));
            v8 = 0;
            goto LABEL_31;
          }
          v13 = 1074LL;
        }
        else
        {
          v13 = 1070LL;
        }
      }
      else
      {
        v13 = 1064LL;
      }
    }
    else
    {
      v13 = 1063LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v12);
LABEL_31:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    goto LABEL_32;
  }
  v9 = 1041LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v4);
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  return v8;
}
