/*
 * XREFs of ?MakeBackgroundThumbnailFromThumbnailCache@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@PEAUIVirtualDesktop@@PEAUHSTRING__@@UtagRECT@@PEAPEAU2@@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopHotKeyWindow@@AEAAJPEA_NPEAUIVirtualDesktop@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@IUtagRECT@@@Z
 * Callees:
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@details@tip@@@std@@XZ
 *     ?GetWallpaperPositionData@VirtualDesktopGestureWindow@@IEAAJHHAEAUWallpaperPositionData@1@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _o_ceilf_0
 *     BindCtx_CreateWithObjectParam
 *     ThumbnailCustomPaint__lambda_3eaa93ba0c0aad2d24d7515d6dcae78e___
 *     ThumbnailCustomPaint__lambda_6e2da3457122464d9e70678964700a51___
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
        VirtualDesktopGestureWindow *this,
        struct IDCompThumbnail *a2,
        __int64 (__fastcall ***a3)(struct IVirtualDesktop *, GUID *, HANDLE *),
        HSTRING a4,
        struct tagRECT *a5,
        struct IDCompThumbnail **a6)
{
  struct wil::details::IFailureCallback *CustomVDWallpaperWithGesturePerf; // rax
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // ebx
  _QWORD *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  HRESULT v20; // eax
  IBindCtx *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  __int64 v32; // r9
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, struct IDCompThumbnail *, HSTRING, __int64, GUID *, __int64 *); // rbx
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, struct IDCompThumbnail *, HSTRING, __int64, GUID *, __int64 *); // rbx
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, struct IDCompThumbnail *, _QWORD, HSTRING, GUID *, __int64 *); // rbx
  int v39; // ecx
  DWORD SysColor; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 (__fastcall **v43)(struct IVirtualDesktop *, GUID *, HANDLE *); // rax
  int v44; // eax
  int v45; // eax
  struct tagRECT *v46; // rdi
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE h; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  int v53; // [rsp+70h] [rbp-90h] BYREF
  int v54; // [rsp+74h] [rbp-8Ch] BYREF
  void *v55; // [rsp+78h] [rbp-88h] BYREF
  IBindCtx *pbc; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  UINT32 length; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT *v59; // [rsp+98h] [rbp-68h]
  _QWORD *v60; // [rsp+A0h] [rbp-60h]
  _BYTE pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING v62; // [rsp+ACh] [rbp-54h]
  HANDLE *p_h; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v64[3]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v65; // [rsp+E8h] [rbp-18h]
  VirtualDesktopGestureWindow *v66; // [rsp+F0h] [rbp-10h]
  std::_Ref_count_base *v67; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  string = a4;
  v59 = a5;
  v60 = a6;
  *a6 = 0LL;
  CustomVDWallpaperWithGesturePerf = tip::start_and_watch_errors<tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>>((struct wil::details::IFailureCallback *)&p_h);
  v10 = std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v51,
          (_QWORD *)CustomVDWallpaperWithGesturePerf + 6);
  v11 = *v10;
  *v10 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = v11;
  v12 = v10[1];
  v10[1] = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v12;
  if ( *((_QWORD *)&v51 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v51 + 1));
  }
  if ( v67 )
  {
    std::_Ref_count_base::_Decref(v67);
  }
  if ( (_DWORD)v65 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v64);
  }
  v13 = tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::ensure_data((_QWORD *)this + 39);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v51,
    v13);
  v14 = v51;
  tip::details::test_common_data<0>::begin_update(v51 + 8);
  v15 = v14 + 184;
  if ( !v14 )
  {
    v15 = 8LL;
  }
  *(_DWORD *)v15 = 0;
  if ( v14 )
  {
    tip::details::test_common_data<0>::end_update(v14 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
  }
  if ( *((_QWORD *)&v51 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v51 + 1));
  }
  v16 = *((_DWORD *)this + 57);
  v17 = tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::ensure_data((_QWORD *)this + 39);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v51,
    v17);
  v18 = v51;
  tip::details::test_common_data<0>::begin_update(v51 + 8);
  v19 = v18 + 188;
  if ( !v18 )
  {
    v19 = 12LL;
  }
  *(_DWORD *)v19 = v16 != 2;
  if ( v18 )
  {
    tip::details::test_common_data<0>::end_update(v18 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
  }
  if ( *((_QWORD *)&v51 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v51 + 1));
  }
  ppv = 0LL;
  v20 = CoCreateInstance(
          &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
          0LL,
          1u,
          &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
          &ppv);
  v23 = v20;
  if ( v20 >= 0 )
  {
    pbc = 0LL;
    v24 = BindCtx_CreateWithObjectParam(v22, v21, &pbc);
    v23 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1104LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v24);
LABEL_55:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pbc);
      goto LABEL_56;
    }
    v48 = 0LL;
    v55 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( SHCreateItemFromParsingName(StringRawBuffer, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v55) < 0 )
    {
      v37 = *((_QWORD *)this + 7);
      v38 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, HSTRING, GUID *, __int64 *))(*(_QWORD *)v37 + 112LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v48);
      v39 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
      LODWORD(string) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
      HIDWORD(string) = v39;
      SysColor = GetSysColor(1);
      v41 = v38(v37, a2, SysColor, string, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v48);
      v23 = v41;
      if ( v41 < 0 )
      {
        v42 = 1189LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v41);
        goto LABEL_54;
      }
      v43 = *a3;
      h = 0LL;
      v44 = (*v43)((struct IVirtualDesktop *)a3, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, &h);
      v23 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1191LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v44);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&h);
        goto LABEL_54;
      }
      v45 = (*(__int64 (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)h + 40LL))(h, 0LL);
      if ( v45 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1192LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v45);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&h);
    }
    else
    {
      v52 = 0LL;
      v26 = *(_QWORD *)ppv;
      v52 = 0LL;
      v27 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD))(v26 + 24))(
              ppv,
              v55,
              (unsigned int)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)),
              0LL,
              &v52,
              0LL,
              0LL);
      v23 = v27;
      if ( v27 < 0 )
      {
        v28 = 1112LL;
LABEL_36:
        v32 = (unsigned int)v27;
        goto LABEL_37;
      }
      h = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v52 + 24LL))(v52, &h);
      v23 = v27;
      if ( v27 < 0 )
      {
        v28 = 1115LL;
        goto LABEL_36;
      }
      if ( !GetObjectW(h, 32, pv) )
      {
        v23 = -2147467259;
        v32 = 2147500037LL;
        v28 = 1118LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v32);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
LABEL_54:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v55);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
        goto LABEL_55;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetImpl'::`2'::impl,
             v29,
             v30,
             v31) )
      {
        LODWORD(v51) = 1065353216;
        *(_QWORD *)((char *)&v51 + 4) = 1065353216LL;
        HIDWORD(v51) = 0;
        VirtualDesktopGestureWindow::GetWallpaperPositionData(
          this,
          (int)v62,
          SHIDWORD(v62),
          (struct VirtualDesktopGestureWindow::WallpaperPositionData *)&v51);
        v53 = (int)o_ceilf_0((float)(int)v62 * *(float *)&v51);
        v54 = (int)o_ceilf_0((float)SHIDWORD(v62) * *((float *)&v51 + 1));
        v33 = *((_QWORD *)this + 7);
        v34 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, HSTRING, __int64, GUID *, __int64 *))(*(_QWORD *)v33 + 80LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v48);
        string = (HSTRING)__PAIR64__(
                            *((_DWORD *)this + 49) - *((_DWORD *)this + 47),
                            *((_DWORD *)this + 48) - *((_DWORD *)this + 46));
        v27 = v34(v33, a2, string, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v48);
        v23 = v27;
        if ( v27 < 0 )
        {
          v28 = 1130LL;
          goto LABEL_36;
        }
        p_h = &h;
        v64[0] = &v51;
        v64[1] = &v53;
        v64[2] = &v54;
        v65 = pv;
        v66 = this;
        ThumbnailCustomPaint__lambda_3eaa93ba0c0aad2d24d7515d6dcae78e_(v48, (__int64)&p_h);
      }
      else
      {
        v35 = *((_QWORD *)this + 7);
        v36 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, HSTRING, __int64, GUID *, __int64 *))(*(_QWORD *)v35 + 80LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v48);
        string = v62;
        v27 = v36(v35, a2, v62, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v48);
        v23 = v27;
        if ( v27 < 0 )
        {
          v28 = 1175LL;
          goto LABEL_36;
        }
        string = (HSTRING)&h;
        ThumbnailCustomPaint__lambda_6e2da3457122464d9e70678964700a51_(v48, (__int64)&string);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
    }
    v46 = v59;
    v41 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v48 + 24LL))(
            v48,
            v59,
            0LL,
            0LL);
    v23 = v41;
    if ( v41 >= 0 )
    {
      if ( *((_DWORD *)this + 57) != 5
        || (v41 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v48 + 40LL))(
                    v48,
                    v46,
                    0LL,
                    0LL),
            v23 = v41,
            v41 >= 0) )
      {
        wil::com_ptr_t<IDCompThumbnail,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(&v48, v60);
        tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)this + 39);
        v23 = 0;
        goto LABEL_54;
      }
      v42 = 1201LL;
    }
    else
    {
      v42 = 1195LL;
    }
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1101LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v20);
LABEL_56:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v23;
}
