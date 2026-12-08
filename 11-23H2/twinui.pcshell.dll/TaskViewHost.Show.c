/*
 * XREFs of ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$to_cx@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??$to_cx@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0XamlAllUpViewController@@QE$AAA@PEAUIAllUpViewHost@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIAppViewDataSourceAdapter@@PEAUISnapServiceProvider@@PEAUIMultitaskingViewManager@@PEAUIAppLayoutCache@@PE$AAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@PE$AAUIVirtualDesktopController@9ComposableShell@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ShowXamlTaskView@XamlSwitcherTelemetry@@QEAA@XZ
 *     ??4?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitor@@@Z
 *     ??4?$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitorManager@@@Z
 *     ??4ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?_ViewShown@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@IEAAXXZ
 *     ?CreateFrames@TaskViewHost@@AEAAJXZ
 *     ?InitializeForCurrentThread@Styles@Desktop@ComposableShell@WindowsInternal@@SAXXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIViewPresentationMediator@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?SwitchItems@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataSource@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall TaskViewHost::Show(__int64 a1, IUnknown *a2, volatile signed __int32 *a3, int a4)
{
  volatile signed __int32 *v7; // r13
  __int64 *v8; // rax
  int v9; // ebx
  volatile signed __int32 **v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  void **v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  enum _TABLETMODESTATE *v19; // rdx
  TabletModeHelpers *v20; // rcx
  volatile signed __int32 *v21; // rbx
  IUnknown *v22; // r14
  void *v23; // r15
  __int64 *v24; // rbx
  __int64 v25; // rdx
  int Frames; // eax
  __int64 v27; // rbx
  __int64 v28; // rdx
  HRESULT v30; // eax
  unsigned __int32 v31; // ebx
  __int64 *v32; // rbx
  __int64 v33; // rdx
  volatile signed __int32 *v34; // [rsp+50h] [rbp-318h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-310h] BYREF
  volatile signed __int32 *v36[2]; // [rsp+60h] [rbp-308h] BYREF
  int v37; // [rsp+70h] [rbp-2F8h]
  IUnknown *v38; // [rsp+78h] [rbp-2F0h]
  __int64 v39; // [rsp+80h] [rbp-2E8h]
  __int64 v40; // [rsp+88h] [rbp-2E0h]
  char v41; // [rsp+90h] [rbp-2D8h]
  _QWORD v42[40]; // [rsp+A0h] [rbp-2C8h] BYREF
  _QWORD v43[40]; // [rsp+1E0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v36[0] = a3;
  v38 = a2;
  v39 = a1;
  v7 = (volatile signed __int32 *)((a1 + 24) & -(__int64)(a1 != 0));
  v36[1] = v7;
  v37 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v42);
  v42[0] = &XamlSwitcherTelemetry::ShowXamlTaskView::`vftable';
  XamlSwitcherTelemetry::ShowXamlTaskView::StartActivity((XamlSwitcherTelemetry::ShowXamlTaskView *)v42);
  v8 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataSource<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>::SwitchItems(
         (__int64 *)(a1 + 160),
         &ppvOut);
  v9 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size(v8);
  v10 = (volatile signed __int32 **)(a1 + 744);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 744),
                 &v34)
  + 67) = v9;
  tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>(
    &v34,
    v11);
  if ( ppvOut )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&ppvOut);
  }
  switch ( a4 )
  {
    case 0:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 744),
                     &v34)
      + 69) = 0;
      goto LABEL_8;
    case 1:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 744),
                     &v34)
      + 69) = 1;
      goto LABEL_8;
    case 2:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 744),
                     &v34)
      + 69) = 2;
      goto LABEL_8;
  }
  v15 = (unsigned int)(a4 - 4);
  if ( a4 == 4 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 744),
                   &v34)
    + 69) = 3;
LABEL_8:
    tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>(
      &v34,
      v16);
    goto LABEL_9;
  }
  if ( a4 == 8 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 744),
                   &v34)
    + 69) = 4;
    goto LABEL_8;
  }
LABEL_9:
  v40 = a1;
  v41 = 1;
  WindowsInternal::ComposableShell::Desktop::Styles::InitializeForCurrentThread(v15, v12, v13, v14);
  v17 = CMultitaskingViewHostBase<IAllUpViewHost>::_RegisterForMonitorEvents(a1, a2);
  v18 = v17;
  v34 = (volatile signed __int32 *)(a1 + 232);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      298LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)(a1 + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
LABEL_31:
    XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v42);
    if ( v37 >= 0 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v7);
    }
    return v18;
  }
  *(_DWORD *)(a1 + 280) = a4;
  wil::com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>::operator=((__int64 *)(a1 + 232), (__int64)v38);
  wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>::operator=(
    (__int64 *)(a1 + 240),
    (struct IUnknown *)v36[0]);
  if ( !TabletModeHelpers::IsTabletMode(v20, v19) )
  {
    v21 = (volatile signed __int32 *)Platform::Details::Heap::Allocate(128LL, 232LL);
    v36[0] = v21;
    v22 = (IUnknown *)to_cx<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a1 + 192));
    v38 = v22;
    v23 = (void *)to_cx<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a1 + 176));
    ppvOut = v23;
    v24 = XamlAllUpViewController::XamlAllUpViewController(
            (__int64 *)v21,
            a1,
            *(_QWORD *)(a1 + 216),
            *(_QWORD *)(a1 + 224),
            *(__int64 **)(a1 + 256),
            *(IUnknown **)(a1 + 248),
            *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 80),
            0LL,
            (__int64)v23,
            (__int64)v22);
    v36[0] = (volatile signed __int32 *)v24;
    v25 = (__int64)(v24 + 2);
    if ( !v24 )
    {
      v25 = 0LL;
    }
    __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), v25);
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
    }
    if ( v23 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v22 )
    {
      ((void (__fastcall *)(IUnknown *))v22->lpVtbl->Release)(v22);
    }
    v10 = (volatile signed __int32 **)(a1 + 744);
LABEL_20:
    Frames = TaskViewHost::CreateFrames((TaskViewHost *)a1);
    v18 = Frames;
    if ( Frames >= 0 )
    {
      v27 = (__int64)(*(_QWORD *)(a1 + 328) - *(_QWORD *)(a1 + 320)) >> 3;
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                     v10,
                     v36)
      + 68) = v27;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>(
        v36,
        v28);
      CMultitaskingViewHostBase<IAllUpViewHost>::_ViewShown(a1);
      *(_BYTE *)(a1 + 112) = 1;
      wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v43,
        (__int64)v42,
        0);
      v43[0] = &XamlSwitcherTelemetry::ShowXamlTaskView::`vftable';
      XamlSwitcherTelemetry::ShowXamlTaskView::operator=(a1 + 360, (__int64)v43);
      XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v43);
      XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v42);
      if ( v37 >= 0 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)v7);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      336LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)Frames);
    wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)(a1 + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
    goto LABEL_31;
  }
  ppvOut = 0LL;
  v30 = IUnknown_QueryService(
          *(IUnknown **)(a1 + 240),
          &GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0,
          &GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0,
          &ppvOut);
  v31 = v30;
  if ( v30 >= 0 )
  {
    v36[0] = (volatile signed __int32 *)Platform::Details::Heap::Allocate(128LL, 232LL);
    v32 = XamlAllUpViewController::XamlAllUpViewController(
            (__int64 *)v36[0],
            a1,
            *(_QWORD *)(a1 + 216),
            *(_QWORD *)(a1 + 224),
            *(__int64 **)(a1 + 256),
            *(IUnknown **)(a1 + 248),
            *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 80),
            (__int64)ppvOut,
            0LL,
            0LL);
    v36[0] = (volatile signed __int32 *)v32;
    v33 = (__int64)(v32 + 2);
    if ( !v32 )
    {
      v33 = 0LL;
    }
    __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), v33);
    if ( v32 )
    {
      (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)v30);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  v41 = 0;
  wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)(a1 + 232));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v42);
  if ( v37 >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  }
  return v31;
}
