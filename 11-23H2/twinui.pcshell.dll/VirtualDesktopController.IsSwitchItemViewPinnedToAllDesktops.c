/*
 * XREFs of ?IsSwitchItemViewPinnedToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 * Callers:
 *     ?PinUnPinSwitchItemViewToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 *     ?InitializeTaskGroupController@VirtualDesktopController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTaskGroupSwitchItem@VirtualDesktopController@@AEAA_NUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopController::IsSwitchItemViewPinnedToAllDesktops(
        VirtualDesktopController *this,
        struct IUnknown *a2,
        bool *a3)
{
  void (__fastcall **v6)(_QWORD, __int64 *, __int64 *); // rbx
  __int64 v7; // rcx
  VirtualDesktopController *v8; // rcx
  int ApplicationViewFromSwitchItem; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  struct IApplicationView *v13; // [rsp+20h] [rbp-10h] BYREF
  void (__fastcall **v14)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void (__fastcall **v16)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  winrt::copy_from_abi((winrt *)&v14, a2, a3);
  v6 = v14;
  v16 = v14;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  if ( !VirtualDesktopController::IsTaskGroupSwitchItem(v7, &v16) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
    ApplicationViewFromSwitchItem = VirtualDesktopController::GetApplicationViewFromSwitchItem(
                                      v8,
                                      (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)a2,
                                      &v13);
    v10 = ApplicationViewFromSwitchItem;
    if ( ApplicationViewFromSwitchItem >= 0 )
    {
      LODWORD(v16) = 0;
      ApplicationViewFromSwitchItem = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 14) + 48LL))(
                                        *((_QWORD *)this + 14),
                                        v13,
                                        &v16);
      v10 = ApplicationViewFromSwitchItem;
      if ( ApplicationViewFromSwitchItem >= 0 )
      {
        *a3 = (_DWORD)v16 != 0;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
        goto LABEL_9;
      }
      v11 = 381LL;
    }
    else
    {
      v11 = 378LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)ApplicationViewFromSwitchItem);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
    goto LABEL_10;
  }
  VirtualDesktopController::InitializeTaskGroupController(this);
  LODWORD(v16) = 1;
  *a3 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
          (__int64 *)this + 16,
          &v14,
          (unsigned int *)&v16) != 0;
LABEL_9:
  v10 = 0;
LABEL_10:
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v14);
  }
  return v10;
}
