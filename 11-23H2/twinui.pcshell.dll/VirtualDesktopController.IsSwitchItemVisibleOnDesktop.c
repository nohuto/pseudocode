/*
 * XREFs of ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 *     ?InitializeTaskGroupController@VirtualDesktopController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTaskGroupSwitchItem@VirtualDesktopController@@AEAA_NUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualDesktopController::IsSwitchItemVisibleOnDesktop(
        VirtualDesktopController *this,
        struct IUnknown *a2,
        struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *a3,
        bool *a4)
{
  void (__fastcall **v8)(_QWORD, __int64 *, __int64 *); // rbx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, __int64 *); // rdi
  int v11; // eax
  int v12; // edi
  VirtualDesktopController *v13; // rcx
  _QWORD *v14; // rax
  struct IApplicationView *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  void (__fastcall **v18)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void (__fastcall **v21)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0;
  v18 = 0LL;
  winrt::copy_from_abi((winrt *)&v18, a2, a3);
  v8 = v18;
  v21 = v18;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v21);
  if ( VirtualDesktopController::IsTaskGroupSwitchItem(v9, &v21) )
  {
    VirtualDesktopController::InitializeTaskGroupController(this);
    LODWORD(v21) = 1;
    *a4 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
            (__int64 *)this + 16,
            &v18,
            (unsigned int *)&v21) != 0;
    goto LABEL_5;
  }
  v17 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  v11 = v10(a3, &GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2, &v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
    VirtualDesktopController::GetApplicationViewFromSwitchItem(
      v13,
      (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)a2,
      &v16);
    v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v19);
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(*(_QWORD *)*v14 + 24LL))(
            *v14,
            v16,
            &v21);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v19);
    if ( v12 >= 0 )
    {
      *a4 = (_DWORD)v21 != 0;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
LABEL_5:
      v12 = 0;
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
LABEL_6:
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
  return (unsigned int)v12;
}
