/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??4?$com_ptr_t@UIRemoteSessionWindowManager@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z
 *     ??4?$ComPtr@UIApplicationViewIconLoader@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewIconLoader@@@Z
 *     ??4?$ComPtr@UIApplicationViewSwitcher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewSwitcher@@@Z
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z
 *     ??4?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveAppCrusher@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitorManager@@@Z
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveShellHookService@@@Z
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGestureState@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewServiceProvider@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellTargetingContractManager@@@Z
 *     ??4?$ComPtr@UISnapServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUISnapServiceProvider@@@Z
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z
 *     ??4?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeViewManager@@@Z
 *     ??4?$ComPtr@UITouchGestureSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchGestureSettings@@@Z
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z
 *     ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z
 *     ??4?$ComPtr@UIWindowTabExtension@Shell@UI@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowTabExtension@Shell@UI@Internal@Windows@@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?Initialize@ForegroundStaging@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ETUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TD@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::RuntimeClassInitialize(
        CMultitaskingViewManager *this,
        const struct CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs *a2)
{
  CObjectWithThreadUseDetection *v4; // rcx
  int inited; // eax
  unsigned int v6; // esi
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // esi
  HRESULT Instance; // eax
  unsigned __int32 v12; // esi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rcx
  int *v17; // r9
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // r8
  int *v21; // r9
  struct wil::details::IFunctorHost *v22; // r8
  _QWORD v23[2]; // [rsp+30h] [rbp-68h] BYREF
  struct DiagnosticsInfo v24; // [rsp+40h] [rbp-58h] BYREF
  const char *v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int16 v27; // [rsp+58h] [rbp-40h]
  _BYTE v28[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+68h] [rbp-30h]
  int v30; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  CMultitaskingViewManager *v32; // [rsp+A0h] [rbp+8h] BYREF

  v4 = (CMultitaskingViewManager *)((char *)this + 40);
  try
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId(v4);
    v6 = inited;
    if ( inited >= 0 )
    {
      v9 = ForegroundStaging::Initialize((CMultitaskingViewManager *)((char *)this + 328));
      v10 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 42);
        Instance = CoCreateInstance(
                     &CLSID_SwitchThumbnailDeviceManager,
                     0LL,
                     1u,
                     &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
                     (LPVOID *)this + 42);
        v12 = Instance;
        if ( Instance >= 0 )
        {
          if ( IsPPIEdition() )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 176LL))(*((_QWORD *)this + 42));
          }
          Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::operator=((__int64 *)this + 11, *(_QWORD *)a2);
          Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)this + 12, *((_QWORD *)a2 + 1));
          Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
            (__int64 *)this + 13,
            *((_QWORD *)a2 + 2));
          Microsoft::WRL::ComPtr<IApplicationViewSwitcher>::operator=((__int64 *)this + 14, *((_QWORD *)a2 + 3));
          Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=((__int64 *)this + 15, *((_QWORD *)a2 + 4));
          Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=((__int64 *)this + 16, *((_QWORD *)a2 + 5));
          Microsoft::WRL::ComPtr<ITabletModeController>::operator=((__int64 *)this + 17, *((_QWORD *)a2 + 6));
          Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
            (__int64 *)this + 18,
            *((_QWORD *)a2 + 7));
          Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::operator=((__int64 *)this + 19, *((_QWORD *)a2 + 8));
          Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=(
            (__int64 *)this + 20,
            *((_QWORD *)a2 + 9));
          Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::operator=((__int64 *)this + 21, *((_QWORD *)a2 + 10));
          Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 22, *((_QWORD *)a2 + 11));
          Microsoft::WRL::ComPtr<ITabletModeViewManager>::operator=((__int64 *)this + 23, *((_QWORD *)a2 + 12));
          Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((__int64 *)this + 24, *((_QWORD *)a2 + 13));
          Microsoft::WRL::ComPtr<ISnapServiceProvider>::operator=((__int64 *)this + 25, *((_QWORD *)a2 + 14));
          Microsoft::WRL::ComPtr<IApplicationViewIconLoader>::operator=((__int64 *)this + 27, *((_QWORD *)a2 + 16));
          Microsoft::WRL::ComPtr<IInspectable>::operator=((__int64 *)this + 28, *((_QWORD *)a2 + 18));
          Microsoft::WRL::ComPtr<IInspectable>::operator=((__int64 *)this + 29, *((_QWORD *)a2 + 19));
          Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::operator=((__int64 *)this + 30, *((_QWORD *)a2 + 17));
          v13 = *((_QWORD *)a2 + 21);
          if ( *((_QWORD *)this + 32) != v13 )
          {
            if ( v13 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*((_QWORD *)a2 + 21));
            }
            v14 = *((_QWORD *)this + 32);
            *((_QWORD *)this + 32) = v13;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          v15 = *((_QWORD *)a2 + 20);
          if ( *((_QWORD *)this + 31) != v15 )
          {
            if ( v15 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*((_QWORD *)a2 + 20));
            }
            v16 = *((_QWORD *)this + 31);
            *((_QWORD *)this + 31) = v15;
            if ( v16 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
          }
          Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((__int64 *)this + 34, *((_QWORD *)a2 + 24));
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
            1u,
            3u,
            v17);
          Microsoft::WRL::ComPtr<ITouchGestureSettings>::operator=((__int64 *)this + 33, *((_QWORD *)a2 + 23));
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ETUpdate>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_ETUpdate>::GetImpl'::`2'::impl,
            1u,
            v18,
            v19);
          Microsoft::WRL::ComPtr<Windows::Internal::UI::Shell::IWindowTabExtension>::operator=(
            (__int64 *)this + 35,
            *((_QWORD *)a2 + 25));
          wil::com_ptr_t<Windows::Internal::Shell::IRemoteSessionWindowManager,wil::err_exception_policy>::operator=(
            (__int64 *)this + 36,
            *((_QWORD *)a2 + 26));
          v32 = this;
          v24 = (struct DiagnosticsInfo)retaddr;
          v25 = "pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp";
          v26 = 0LL;
          v27 = 411;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TD>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TD>::GetImpl'::`2'::impl,
            1u,
            v20,
            v21);
          v23[0] = &off_1807C6F38;
          v23[1] = &v32;
          wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v28, 28777534, &v24);
          wil::details::RunFunctor((wil::details *)v23, (struct wil::details::IFunctor *)v28, v22);
          if ( v29 )
          {
            *(_DWORD *)(v29 + 16) = v30;
          }
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            363LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            (const char *)(unsigned int)Instance);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          360LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
          (const char *)(unsigned int)v9);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        356LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)inited);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1C7,
                     (unsigned int)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                     v7);
    return (unsigned int)v32;
  }
  return result;
}
