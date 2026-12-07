/*
 * XREFs of ?RuntimeClassInitialize@XamlSnapAssistViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VXamlSnapAssistViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlSnapAssistViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$convert_from_abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveAppCrusher@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitorManager@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewManager@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 *     ?DoesShellSessionSubKeyExist@@YA_NPEB_W@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ETUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall XamlSnapAssistViewHost::RuntimeClassInitialize(
        XamlSnapAssistViewHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  CObjectWithThreadUseDetection *v4; // rcx
  int inited; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  void **v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, __int64, __int64 *); // rbx
  __int64 v12; // rsi
  __int64 *v13; // r15
  __int64 v14; // rbx
  int v15; // esi
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  const wchar_t *v21; // rcx
  __int64 **v22; // r15
  int Instance; // eax
  __int64 *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  winrt::Windows::Foundation::IUnknown *v27; // rax
  __int64 v28; // rdx
  const char *v29; // r9
  __int64 result; // rax
  int v31; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 (__fastcall ***v33)(_QWORD, void *, _QWORD *); // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, __int64, __int64 *); // [rsp+80h] [rbp+18h] BYREF
  __int64 v35; // [rsp+88h] [rbp+20h] BYREF

  v4 = (XamlSnapAssistViewHost *)((char *)this + 32);
  try
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId(v4);
    if ( inited < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        192LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
        (const char *)(unsigned int)inited,
        v31);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::operator=((__int64 *)this + 11, *(_QWORD *)a2);
    Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=(
      (__int64 *)this + 12,
      *((_QWORD *)a2 + 5));
    Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::operator=((__int64 *)this + 32, *((_QWORD *)a2 + 6));
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::operator=((__int64 *)this + 33, *((_QWORD *)a2 + 4));
    v9 = *((_QWORD *)a2 + 9);
    v10 = *((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v34 = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
                                                                  v9,
                                                                  v6,
                                                                  v7,
                                                                  v8);
    v34 = v11;
    v12 = __abi_winrt_cast_to(
            0,
            v11,
            (__int64)&_uuidof__AUIDesktopThumbnailDevice_Desktop_Multitasking_Shell_Internal_Windows__);
    v35 = v12;
    v13 = (__int64 *)((char *)this + 248);
    __abi_winrt_ptr_assign((_QWORD *)this + 31, v12);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v11)[2])(v11);
    }
    v14 = *v13;
    v35 = *v13;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v35);
    v15 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ETUpdate>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ETUpdate>::GetImpl'::`2'::impl,
      1u,
      v16,
      v17);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
           v18,
           v19,
           v20)
      || DoesShellSessionSubKeyExist(v21) )
    {
      v15 = 3;
    }
    v22 = (__int64 **)((char *)this + 280);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
    Instance = AppViewDataSourceAdapter_CreateInstance(v15, *((_QWORD *)a2 + 2), *((_QWORD *)a2 + 7), 0LL);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        214LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
        (const char *)(unsigned int)Instance,
        v14);
    }
    v33 = 0LL;
    v24 = *v22;
    v25 = **v22;
    v33 = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD))(v25 + 24))(
            v24,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v33);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        217LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
        (const char *)(unsigned int)v26,
        v14);
    }
    v27 = (winrt::Windows::Foundation::IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
                                                    &v34,
                                                    v33);
    winrt::Windows::Foundation::IUnknown::operator=((XamlSnapAssistViewHost *)((char *)this + 232), v27);
    if ( v34 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    }
    v28 = *((_QWORD *)a2 + 13);
    if ( v28 )
    {
      EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1(
        (_QWORD *)this + 81,
        v28);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE3,
                           (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
                           v29);
  }
  return result;
}
