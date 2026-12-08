/*
 * XREFs of ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callers:
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VCAppThumbnailWindow@@@std@@@?$vector@V?$shared_ptr@VCAppThumbnailWindow@@@std@@V?$allocator@V?$shared_ptr@VCAppThumbnailWindow@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VCAppThumbnailWindow@@@1@QEAV21@AEBV21@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?Create@CAppThumbnailWindow@@SA?AV?$shared_ptr@VCAppThumbnailWindow@@@std@@AEBUCRect@Geometry@@PEAUIApplicationViewCollection@@AEBQEAUHMONITOR__@@PEAUIVirtualDesktop@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall MultitaskingViewGestureHandler::CreateAppThumbnailWindows(
        MultitaskingViewGestureHandler *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  char v9; // r12
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  struct IVirtualDesktop *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rdx
  int v22; // [rsp+38h] [rbp-59h] BYREF
  struct IVirtualDesktop *v23; // [rsp+40h] [rbp-51h] BYREF
  struct IObjectArray *v24; // [rsp+48h] [rbp-49h] BYREF
  __int64 v25; // [rsp+50h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-31h]
  struct tagRECT v28; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-19h] BYREF
  __int64 v30[2]; // [rsp+80h] [rbp-11h] BYREF
  HMONITOR v31; // [rsp+90h] [rbp-1h] BYREF
  int v32; // [rsp+98h] [rbp+7h] BYREF
  __int64 v33[3]; // [rsp+A0h] [rbp+Fh] BYREF
  char v34; // [rsp+B8h] [rbp+27h]
  __int128 v35; // [rsp+C0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( *((_QWORD *)this + 12) != *((_QWORD *)this + 13) )
  {
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, a3, a4);
  }
  v24 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 5);
  v6 = *v5;
  v24 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **, __int64, int *))(v6 + 112))(v5, &v24, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      430LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_35;
  }
  v33[2] = (__int64)this;
  v9 = 1;
  v34 = 1;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &v28,
    v24);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v29,
    (__int64)&v28,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v32,
    (__int64)&v28,
    v28.right);
  while ( 1 )
  {
    if ( v29 == v32 && v30[1] == v33[1] )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v33);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v30);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28.left);
      v9 = 0;
      v8 = 0;
      goto LABEL_33;
    }
    v10 = v30[0];
    v25 = v30[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v22);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        442LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_23;
    }
    if ( v22 )
    {
      break;
    }
LABEL_23:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
    ++v29;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v29);
  }
  v35 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 72LL))(v10, &v35);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v10 + 40LL))(v10, &v31);
    v8 = v12;
    if ( v12 < 0 )
    {
      v20 = 448LL;
      goto LABEL_31;
    }
    v13 = 0LL;
    v23 = 0LL;
    v14 = (__int64 *)*((_QWORD *)this + 15);
    if ( v14 )
    {
      v15 = *v14;
      v23 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v15 + 48))(v14, &v23);
      v8 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          453LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v16);
LABEL_28:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
        goto LABEL_32;
      }
      v13 = v23;
    }
    CAppThumbnailWindow::Create(
      &v26,
      (const struct Geometry::CRect *)&v35,
      *((struct IApplicationViewCollection **)this + 7),
      &v31,
      v13);
    if ( !v26 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        457LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)0x8007000ELL);
      if ( v27 )
      {
        std::_Ref_count_base::_Decref(v27);
      }
      goto LABEL_28;
    }
    v17 = (_QWORD *)*((_QWORD *)this + 13);
    if ( v17 == *((_QWORD **)this + 14) )
    {
      std::vector<std::shared_ptr<CAppThumbnailWindow>>::_Emplace_reallocate<std::shared_ptr<CAppThumbnailWindow> const &>(
        (_QWORD *)this + 12,
        *((char **)this + 13),
        &v26);
    }
    else
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v17,
        &v26);
      *((_QWORD *)this + 13) += 16LL;
    }
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
    goto LABEL_23;
  }
  v20 = 445LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)(unsigned int)v12);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v33);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v30);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28.left);
LABEL_33:
  if ( v9 )
  {
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v18, v19);
  }
LABEL_35:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
  return v8;
}
