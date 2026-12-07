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
  __int64 v10; // rcx
  signed int v11; // eax
  int v12; // eax
  int v13; // esi
  struct IImmersiveMonitor *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  int FrameForMonitor; // eax
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+28h] [rbp-38h]
  unsigned int v22; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveMonitor *v23[2]; // [rsp+38h] [rbp-28h] BYREF
  int v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IImmersiveMonitor *v27; // [rsp+90h] [rbp+30h] BYREF
  __int64 v28; // [rsp+98h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v29; // [rsp+A0h] [rbp+40h] BYREF

  v28 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 29);
  v3 = *v2;
  v28 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 112))(v2, &v28);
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
    v10 = *((_QWORD *)this + 22);
    if ( v10 )
    {
      v29 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(__int64, void *, struct IImmersiveMonitor **))v10)(
              v10,
              &winrt::impl::guid_v<IDesktopVirtualDesktopDataSource>,
              &v29);
      if ( v11 < 0 )
      {
        winrt::throw_hresult(v11);
      }
      v10 = (__int64)v29;
      v27 = v29;
    }
    else
    {
      v27 = 0LL;
    }
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        600LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
        (const char *)(unsigned int)v12);
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v27);
      goto LABEL_29;
    }
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v27);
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
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 24LL))(v28, (char *)this + 728);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 612LL;
    goto LABEL_16;
  }
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)&v20,
    v28);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v22,
    (__int64)&v20,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v24,
    (__int64)&v20,
    v21);
  while ( 1 )
  {
    if ( v22 == v24 && v23[1] == (struct IImmersiveMonitor *)v25[1] )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v25);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v23);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
      v5 = 0;
      goto LABEL_29;
    }
    v14 = v23[0];
    v29 = v23[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v14 + 48LL))(
           v14,
           &v27) >= 0 )
    {
      if ( (_DWORD)v27 )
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
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
    ++v22;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v22);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    618LL,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)FrameForMonitor);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v23);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
LABEL_29:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
  return v5;
}
