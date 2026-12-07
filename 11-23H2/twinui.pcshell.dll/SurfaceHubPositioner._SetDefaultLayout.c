/*
 * XREFs of ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_SetDefaultLayout(
        SurfaceHubPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        char a3)
{
  __int64 *AddressOf; // rax
  int MonitorForLaunch; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rbx
  void *v12; // rax
  int v13; // edi
  volatile int *v14; // rax
  struct IApplicationViewTitlebarConfiguration *v15; // rcx
  void *v16; // rdi
  SurfaceHubPositioner *v17; // rcx
  int v18; // eax
  struct IApplicationViewTitlebarConfiguration *v20; // [rsp+20h] [rbp-39h] BYREF
  void *v21; // [rsp+28h] [rbp-31h] BYREF
  void *v22; // [rsp+30h] [rbp-29h] BYREF
  struct IImmersiveMonitor *v23; // [rsp+38h] [rbp-21h] BYREF
  __int64 v24[3]; // [rsp+40h] [rbp-19h] BYREF
  __m256i v25; // [rsp+58h] [rbp-1h]
  __int128 v26; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v23 = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v23);
  MonitorForLaunch = SurfaceHubPositioner::_GetMonitorForLaunch(this, a2, (struct IImmersiveMonitor **)AddressOf);
  v8 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v9 = 661LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)MonitorForLaunch);
    goto LABEL_23;
  }
  MonitorForLaunch = SurfaceHubPositioner::_SetPositionerMonitor(a2, v23);
  v8 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v9 = 664LL;
    goto LABEL_5;
  }
  v26 = 0LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v23 + 88LL))(v23, &v26) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v24);
    v11 = v24[0];
    if ( !v24[0] )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        674LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v10);
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v21);
    v21 = 0LL;
    v12 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v12;
    if ( v12 )
    {
      v14 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v12);
      v20 = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v20, v14);
      v15 = v20;
      *((_OWORD *)v20 + 1) = v26;
      v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
              (__int64)v15,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v21);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v20);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v22);
      v13 = -2147024882;
    }
    if ( v11 && v13 >= 0 )
    {
      v16 = v21;
      if ( *(void **)(v11 + 72) != v21 )
      {
        v22 = v21;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
        v22 = *(void **)(v11 + 72);
        *(_QWORD *)(v11 + 72) = v16;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
      }
      *(_DWORD *)(v11 + 116) = 255;
      *(_DWORD *)(v11 + 120) = 32;
      *(_DWORD *)(v11 + 180) = 1;
      if ( a3 )
      {
        *(_WORD *)(v11 + 112) = 257;
      }
      *(_DWORD *)(v11 + 200) = 0;
      *(_QWORD *)(v11 + 220) = 0LL;
      *(_QWORD *)(v11 + 228) = 0LL;
      *(_QWORD *)(v11 + 204) = 0LL;
      *(_QWORD *)(v11 + 212) = 0LL;
      *(_BYTE *)(v11 + 236) = 1;
      *(_QWORD *)(v11 + 240) = 0LL;
      v25.m256i_i64[3] = 0LL;
      v25.m256i_i64[0] = 0LL;
      *(__m128i *)&v25.m256i_u64[1] = _mm_load_si128((const __m128i *)&_xmm);
      *(_OWORD *)(v11 + 132) = 0LL;
      *(__m256i *)(v11 + 148) = v25;
      *(_BYTE *)(v11 + 128) = 1;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
      SurfaceHubPositioner::_CreateTitlebarConfiguration(v17, &v20);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)(v11 + 192), (__int64)v20);
      *(_DWORD *)(v11 + 124) = 0;
      v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[40])(
              a2,
              v11);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          709LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(v24);
  }
  v8 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
  return v8;
}
