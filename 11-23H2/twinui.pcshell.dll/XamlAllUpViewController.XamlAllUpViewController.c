/*
 * XREFs of ??0XamlAllUpViewController@@QE$AAA@PEAUIAllUpViewHost@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIAppViewDataSourceAdapter@@PEAUISnapServiceProvider@@PEAUIMultitaskingViewManager@@PEAUIAppLayoutCache@@PE$AAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@PE$AAUIVirtualDesktopController@9ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0XamlBaseViewController@@IE$AAA@XZ
 *     ??4?$com_ptr_t@UIApplicationViewSwitcher@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationViewSwitcher@@@Z
 *     ??4?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveAppCrusher@@@Z
 *     ??4?$com_ptr_t@UIMultitaskingViewHost@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIMultitaskingViewHost@@@Z
 *     ??4?$ComPtr@UIAppLayoutCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayoutCache@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapGroupsInSwitchers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TaskGroupController@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTaskGroupsDataModel@@YA?AUTaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@@Z
 *     ?TryGetTaskGroupsDataSourceAdapter@@YA?AUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall XamlAllUpViewController::XamlAllUpViewController(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        IUnknown *pUnk,
        __int64 (__fastcall ***a7)(_QWORD, GUID *, __int64 *),
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  IAgileReference *v14; // rax
  IUnknown *v15; // rbx
  __int64 v16; // rcx
  int *v17; // r9
  winrt::Windows::Foundation::IUnknown *TaskGroupsDataModel; // rax
  winrt::Windows::Foundation::IUnknown *TaskGroupsDataSourceAdapter; // rax
  winrt::Windows::Foundation::IUnknown *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v23; // rcx
  int v24; // eax
  IAgileReference *ppAgileReference[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  XamlBaseViewController::XamlBaseViewController(a1 + 1);
  *a1 = (__int64)&XamlAllUpViewController::`vftable'{for `__IXamlAllUpViewControllerPublicNonVirtuals'};
  a1[1] = (__int64)&XamlAllUpViewController::`vftable'{for `__IXamlBaseViewControllerPublicNonVirtuals'};
  a1[2] = (__int64)&XamlAllUpViewController::`vftable'{for `IXamlMultitaskingViewController'};
  a1[3] = (__int64)&XamlAllUpViewController::`vftable'{for `IXamlSwitcherWindowInteractionEvents'};
  a1[4] = (__int64)&XamlAllUpViewController::`vftable'{for `Platform::Object's `XamlBaseViewController'};
  a1[5] = (__int64)&XamlAllUpViewController::`vftable'{for `__abi_IUnknown's `XamlBaseViewController'};
  a1[6] = (__int64)&XamlAllUpViewController::`vftable'{for `Platform::Object's `Platform::Details::IWeakReferenceSource's `XamlBaseViewController'};
  a1[19] = (__int64)&XamlAllUpViewController::`vftable'{for `IMonitorFrameDismissAnimationCallback'};
  a1[20] = (__int64)&XamlAllUpViewController::`vftable'{for `__abi_IUnknown's `Platform::Details::IWeakReferenceSource'};
  a1[21] = (__int64)&XamlAllUpViewController::`vftable'{for `Platform::Object's `Platform::Details::IWeakReferenceSource'};
  a1[22] = 0LL;
  a1[23] = 0LL;
  a1[27] = 0LL;
  wil::com_ptr_t<IApplicationViewSwitcher,wil::err_exception_policy>::operator=(a1 + 8, a3);
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::operator=(a1 + 9, a4);
  wil::com_ptr_t<IMultitaskingViewHost,wil::err_exception_policy>::operator=(a1 + 7, a2);
  v14 = 0LL;
  ppAgileReference[0] = 0LL;
  v15 = pUnk;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppAgileReference);
    RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_fff59320_db70_4865_8fed_8b502d692f12, v15, ppAgileReference);
    v14 = ppAgileReference[0];
  }
  ppAgileReference[0] = 0LL;
  v16 = a1[23];
  a1[23] = (__int64)v14;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppAgileReference);
  Microsoft::WRL::ComPtr<IAppLayoutCache>::operator=(a1 + 22, a8);
  __abi_winrt_ptr_assign(a1 + 24, a9);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::GetImpl'::`2'::impl,
    1u,
    3u,
    v17);
  TaskGroupsDataModel = (winrt::Windows::Foundation::IUnknown *)TryGetTaskGroupsDataModel(&pUnk, a5);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)(a1 + 12),
    TaskGroupsDataModel);
  if ( pUnk )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&pUnk);
  }
  TaskGroupsDataSourceAdapter = (winrt::Windows::Foundation::IUnknown *)TryGetTaskGroupsDataSourceAdapter(&pUnk, a5);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)(a1 + 13),
    TaskGroupsDataSourceAdapter);
  if ( pUnk )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&pUnk);
  }
  if ( a1[13] )
  {
    v20 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter>::TaskGroupController(
                                                    a1 + 13,
                                                    &pUnk);
    winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(a1 + 27), v20);
    if ( pUnk )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&pUnk);
    }
  }
  __abi_winrt_ptr_assign(a1 + 25, a10);
  v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a7;
  v22 = **a7;
  v23 = a1[10];
  a1[10] = 0LL;
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v22(v21, &GUID_9290b92b_b0cf_4e86_b3bc_98d456e2f29f, a1 + 10);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)(unsigned int)v24,
      (int)ppAgileReference[0]);
  }
  return a1;
}
