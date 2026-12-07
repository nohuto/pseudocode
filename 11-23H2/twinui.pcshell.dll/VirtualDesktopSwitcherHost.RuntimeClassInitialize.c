/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopSwitcherHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopSwitcherHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopSwitcherHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$convert_from_abi@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$convert_from_abi@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??4?$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitorManager@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewManager@@@Z
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CurrentVirtualDesktop@?$consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopCollection@UIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetVirtualDesktopCollection@?$consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopDataSource@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopSwitcherHost::RuntimeClassInitialize(
        VirtualDesktopSwitcherHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  int inited; // eax
  winrt::Windows::Foundation::IUnknown *v5; // rax
  winrt::Windows::Foundation::IUnknown *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, char *); // r15
  __int64 v9; // rcx
  int v10; // eax
  winrt::Windows::Foundation::IUnknown *v11; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  inited = CObjectWithThreadUseDetection::InitApartmentId((VirtualDesktopSwitcherHost *)((char *)this + 32));
  if ( inited < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)inited,
      v13);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::operator=((__int64 *)this + 11, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=(
    (__int64 *)this + 12,
    *((_QWORD *)a2 + 5));
  v5 = (winrt::Windows::Foundation::IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>(
                                                 &v16,
                                                 *((__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))a2 + 10));
  winrt::Windows::Foundation::IUnknown::operator=((VirtualDesktopSwitcherHost *)((char *)this + 232), v5);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  v6 = (winrt::Windows::Foundation::IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>(
                                                 &v16,
                                                 *((__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))a2 + 11));
  winrt::Windows::Foundation::IUnknown::operator=((VirtualDesktopSwitcherHost *)((char *)this + 240), v6);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  wil::com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>::operator=(
    (__int64 *)this + 24,
    *((_QWORD *)a2 + 6));
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)a2 + 22);
  if ( v7 )
  {
    v8 = **v7;
    v9 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v8(v7, &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386, (char *)this + 216);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        200LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopDataSource<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>::GetVirtualDesktopCollection(
    (__int64 *)this + 29,
    &v15);
  v11 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopCollection<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection>::CurrentVirtualDesktop(
                                                  &v15,
                                                  &v16);
  winrt::Windows::Foundation::IUnknown::operator=((VirtualDesktopSwitcherHost *)((char *)this + 496), v11);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  return 0LL;
}
