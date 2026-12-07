/*
 * XREFs of ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 * Callers:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?UpdateLightweightFullScreenMode@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLightweightFullScreen@FullScreenPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TraceLoggingInfo@FullScreenPositionerLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::PositionView(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        unsigned __int8 a4)
{
  int v4; // r14d
  __int64 result; // rax
  const char *v8; // r9
  __int64 v9; // rbx
  CCommonApplicationViewPosition *v10; // rax
  volatile int *v11; // rax
  __int64 v12; // rcx
  int v13; // esi
  bool IsLightweightFullScreen; // r15
  void *v15; // rsi
  struct IApplicationView *v16; // rdx
  struct IApplicationViewTitlebarConfiguration **v17; // r9
  int v18; // eax
  bool v19[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v20; // [rsp+28h] [rbp-51h] BYREF
  void *v21; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+38h] [rbp-41h] BYREF
  __int64 v23[3]; // [rsp+40h] [rbp-39h] BYREF
  __m256i v24; // [rsp+58h] [rbp-21h]
  __int128 v25; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = a3;
  FullScreenPositionerLogging::TraceLoggingInfo(
    "FullScreenPositioner - Position view: %p with PositionViewShowOperation: %d and animation requested: %d",
    a2,
    a3,
    a4);
  v25 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 216) + 72LL))(*(_QWORD *)(a1 + 216), &v25);
  if ( (int)result >= 0 )
  {
    v23[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v23);
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v22);
    v9 = v22;
    if ( v22 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v21);
      v21 = 0LL;
      v10 = (CCommonApplicationViewPosition *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v20 = (__int64)v10;
      if ( v10 )
      {
        v11 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition(v10);
        *(_QWORD *)v19 = 0LL;
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)v19, v11);
        v12 = *(_QWORD *)v19;
        *(_OWORD *)(*(_QWORD *)v19 + 16LL) = v25;
        v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                v12,
                &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                &v21);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)v19);
        if ( v13 >= 0 )
        {
          IsLightweightFullScreen = FullScreenPositioner::IsLightweightFullScreen((FullScreenPositioner *)a1, a2);
          v15 = v21;
          if ( *(void **)(v9 + 72) != v21 )
          {
            v20 = (__int64)v21;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
            v20 = *(_QWORD *)(v9 + 72);
            *(_QWORD *)(v9 + 72) = v15;
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v20);
          }
          *(_QWORD *)(v9 + 116) = 255LL;
          *(_DWORD *)(v9 + 180) = IsLightweightFullScreen ? 1 : 8;
          *(_DWORD *)(v9 + 200) = 0;
          *(_QWORD *)(v9 + 204) = 0LL;
          *(_QWORD *)(v9 + 212) = 0LL;
          *(_BYTE *)(v9 + 236) = 1;
          *(_QWORD *)(v9 + 240) = 0LL;
          v20 = 0x100000001LL;
          *(_QWORD *)(v9 + 220) = 0x100000001LL;
          *(_QWORD *)(v9 + 228) = 0LL;
          v24.m256i_i64[3] = 0LL;
          *(__m128i *)((char *)v24.m256i_i64 + 4) = _mm_load_si128((const __m128i *)&_xmm);
          v24.m256i_i32[5] = 0;
          v24.m256i_i32[0] = 1;
          *(_OWORD *)(v9 + 132) = 0LL;
          *(__m256i *)(v9 + 148) = v24;
          *(_BYTE *)(v9 + 128) = 1;
          *(_QWORD *)v19 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
          LOBYTE(v16) = *(_BYTE *)(a1 + 392);
          FullScreenPositionerHelpers::CreateTitlebarConfiguration(
            (int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))a2,
            v16,
            (void **)v19,
            v17);
          Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
            (__int64 *)(v9 + 192),
            *(__int64 *)v19);
          *(_DWORD *)(v9 + 124) = 1;
          if ( v4 )
          {
            *(_BYTE *)(v9 + 112) = 1;
            *(_BYTE *)(v9 + 113) = v4 == 1;
          }
          FullScreenPositionerLogging::TraceLoggingInfo(
            "FullScreenPositioner - Applying positioning operation: %p for view: %p",
            (const void *)v9,
            a2);
          v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[40])(
                  a2,
                  v9);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1178LL,
              (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
              (const char *)(unsigned int)v18);
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
        }
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v20);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v21);
    }
    else
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1126LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v22);
    return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v23);
  }
  return result;
}
