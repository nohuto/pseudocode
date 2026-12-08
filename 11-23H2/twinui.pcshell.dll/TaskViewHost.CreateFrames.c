/*
 * XREFs of ?CreateFrames@TaskViewHost@@AEAAJXZ
 * Callers:
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_TelemetryAssert@@@details@wil@@QEAA_NXZ
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TaskViewHost::CreateFrames(TaskViewHost *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  struct IImmersiveMonitor *v10; // rcx
  signed int v11; // eax
  int v12; // eax
  int v13; // esi
  struct IImmersiveMonitor *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  int FrameForMonitor; // eax
  struct tagRECT v20; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveMonitor *v22[2]; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK v26; // [rsp+90h] [rbp+30h] BYREF
  struct IObjectArray *v27; // [rsp+98h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v28; // [rsp+A0h] [rbp+40h] BYREF

  v27 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 29);
  v3 = *v2;
  v27 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **))(v3 + 112))(v2, &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 592LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_29;
  }
  if ( AreVirtualDesktopsEnabled() )
  {
    v10 = (struct IImmersiveMonitor *)*((_QWORD *)this + 22);
    if ( v10 )
    {
      v28 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(struct IImmersiveMonitor *, void *, struct IImmersiveMonitor **))v10)(
              v10,
              &winrt::impl::guid_v<IDesktopVirtualDesktopDataSource>,
              &v28);
      if ( v11 < 0 )
      {
        winrt::throw_hresult(v11);
      }
      v10 = v28;
      v26.Ptr = v28;
    }
    else
    {
      v26.Ptr = 0LL;
    }
    v12 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v10 + 24LL))(v10);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        600LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
        (const char *)(unsigned int)v12);
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v26);
      goto LABEL_29;
    }
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v26);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_TelemetryAssert>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_TelemetryAssert>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9)
    && !((__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 3) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v13 = 0;
  v4 = ((__int64 (__fastcall *)(struct IObjectArray *, char *))v27->lpVtbl->GetCount)(v27, (char *)this + 728);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 612LL;
    goto LABEL_16;
  }
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    &v20,
    v27);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v21,
    (__int64)&v20,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v23,
    (__int64)&v20,
    v20.right);
  while ( 1 )
  {
    if ( v21 == v23 && v22[1] == (struct IImmersiveMonitor *)v24[1] )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v24);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v22);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20.left);
      v5 = 0;
      goto LABEL_29;
    }
    v14 = v22[0];
    v28 = v22[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, RTL_SRWLOCK *))(*(_QWORD *)v14 + 48LL))(v14, &v26) >= 0 )
    {
      if ( LODWORD(v26.Ptr) )
      {
        FrameForMonitor = TaskViewHost::CreateFrameForMonitor(this, v14);
        v5 = FrameForMonitor;
        if ( FrameForMonitor < 0 )
        {
          break;
        }
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_TelemetryAssert>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_TelemetryAssert>::GetImpl'::`2'::impl,
           v15,
           v16,
           v17) )
    {
      if ( (unsigned int)++v13 <= *((_DWORD *)this + 182) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
    ++v21;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v21);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    618LL,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)FrameForMonitor);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v22);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20.left);
LABEL_29:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
  return v5;
}
