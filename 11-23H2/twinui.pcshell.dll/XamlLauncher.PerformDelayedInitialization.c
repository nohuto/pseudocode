/*
 * XREFs of ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@PerformDelayedInitialization@StartWindowTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PerformDelayedInitialization@StartWindowTelemetry@@QEAA@XZ
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBootToCloudPCSession@@YA_NXZ
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?OnFindInStartVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TD@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsCurrentUserAssignedAccessSingleAppClassicApp
 *     IsUserAssignedAccessSingleApp
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_014daf4e80f8d9d33103ca7fb469f571___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::PerformDelayedInitialization(XamlLauncher *this, char a2)
{
  bool v3; // al
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  PerSessionState *v10; // rcx
  HRESULT v11; // eax
  unsigned __int32 v12; // ebx
  int Service; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  volatile int *v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // r8
  int *v22; // r9
  unsigned __int8 v23; // al
  __int64 v24; // r8
  int *v25; // r9
  int v26; // edx
  bool v28; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v29; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v31; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v32[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StartWindowTelemetry::PerformDelayedInitialization::PerformDelayedInitialization(v32, a2);
  v3 = 1;
  if ( !IsUserOOBEOrCredentialReset()
    && !(unsigned int)IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
    && !IsCurrentUserAssignedAccessSingleAppClassicApp() )
  {
    if ( !IsShellLauncherEnabledForCurrentUser(v4)
      || (v28 = 0, (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v5, &v28) < 0)
      || !v28 )
    {
      v3 = 0;
    }
  }
  *((_BYTE *)this + 312) = v3;
  *((_BYTE *)this + 314) = IsRemoteAppSession();
  *((_BYTE *)this + 315) = IsBootToCloudPCSession(v7, v6, v8, v9);
  if ( !PerSessionState::HasLoginCompleted(v10) )
  {
    SetWinEventHook(0x20u, 0x20u, 0LL, XamlLauncher::s_LauncherDesktopSwitchEventProc, 0, 0, 0);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
  v11 = IUnknown_QueryService(
          *((IUnknown **)this - 5),
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          &ppvOut);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
    Service = XamlLauncher::QueryService(
                (XamlLauncher *)((char *)this - 8),
                &stru_180826A10,
                &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                (void **)&v29);
    v12 = Service;
    if ( Service >= 0 )
    {
      Service = XamlLauncher::InitializeStartExperienceManager((XamlLauncher *)((char *)this - 56), v29);
      v12 = Service;
      if ( Service >= 0 )
      {
        Service = XamlLauncher::InitializeCortanaExperienceManager((XamlLauncher *)((char *)this - 56), v29, v15, v16);
        v12 = Service;
        if ( Service >= 0 )
        {
          Service = XamlLauncher::InitializeAutomaticInvokeTrackingInformation((IUnknown *)this - 7);
          v12 = Service;
          if ( Service >= 0 )
          {
            Service = XamlLauncher::InitializeJumpViewExperienceManager((XamlLauncher *)((char *)this - 56), v29);
            v12 = Service;
            if ( Service >= 0 )
            {
              v18 = XamlLauncher::InitializeHolographicContextIdentifier((XamlLauncher *)((char *)this - 56), v17);
              if ( v18 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  764LL,
                  (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
                  (const char *)(unsigned int)v18);
              }
              Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned __int64))(**((_QWORD **)this + 42) + 24LL))(
                          *((_QWORD *)this + 42),
                          *((_QWORD *)this + 16),
                          *((_QWORD *)this + 17),
                          ppvOut,
                          ((unsigned __int64)this + 16) & -(__int64)(this != (XamlLauncher *)56));
              v12 = Service;
              if ( Service >= 0 )
              {
                Windows::Internal::ComTaskPool::QueueTask__lambda_014daf4e80f8d9d33103ca7fb469f571___();
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_TD>::ReportUsage(
                  `wil::Feature<__WilFeatureTraits_Feature_TD>::GetImpl'::`2'::impl,
                  1u,
                  v19,
                  v20);
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
                  `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
                  1u,
                  v21,
                  v22);
                v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 128LL))(*((_QWORD *)this + 42));
                XamlLauncher::OnFindInStartVisibilityChanged((XamlLauncher *)((char *)this + 16), v23, v24, v25);
                v31 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 136LL))(*((_QWORD *)this + 42)) == 0;
                winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
                  (_QWORD *)this + 48,
                  (unsigned int *)&v31);
                wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (__int64)v32,
                  v26);
                v12 = 0;
                goto LABEL_29;
              }
              v14 = 766LL;
            }
            else
            {
              v14 = 761LL;
            }
          }
          else
          {
            v14 = 758LL;
          }
        }
        else
        {
          v14 = 756LL;
        }
      }
      else
      {
        v14 = 753LL;
      }
    }
    else
    {
      v14 = 751LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)Service);
LABEL_29:
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v29);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    746LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v11);
LABEL_30:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&ppvOut);
  StartWindowTelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((StartWindowTelemetry::PerformDelayedInitialization *)v32);
  return v12;
}
