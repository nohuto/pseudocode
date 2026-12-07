/*
 * XREFs of ?CanSwitchItemMoveDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 * Callers:
 *     <none>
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopController::CanSwitchItemMoveDesktops(
        VirtualDesktopController *this,
        struct IUnknown *a2,
        bool *a3)
{
  RTL_SRWLOCK *v6; // rsi
  void *v7; // r8
  unsigned int v8; // edi
  struct IApplicationView *v9; // rbx
  __int64 v10; // rcx
  BOOL v11; // ecx
  VirtualDesktopController *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  BOOL v16; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationView *v17; // [rsp+70h] [rbp+40h] BYREF
  struct IApplicationView *v18; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0;
  v6 = (RTL_SRWLOCK *)((char *)this + 136);
  AcquireSRWLockShared((PSRWLOCK)this + 17);
  if ( !*((_QWORD *)this + 11) )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      311LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_11;
  }
  v18 = 0LL;
  winrt::copy_from_abi((winrt *)&v18, a2, v7);
  v9 = v18;
  v17 = v18;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v17);
  if ( VirtualDesktopController::IsTaskGroupSwitchItem(v10, (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&v17) )
  {
    VirtualDesktopController::InitializeTaskGroupController(this);
    LODWORD(v17) = 1;
    v11 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
            (__int64 *)this + 16,
            &v18,
            (unsigned int *)&v17) == 0;
    v16 = v11;
  }
  else
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v17);
    VirtualDesktopController::GetApplicationViewFromSwitchItem(
      v12,
      (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)a2,
      &v17);
    v13 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, BOOL *))(**((_QWORD **)this + 11) + 40LL))(
            *((_QWORD *)this + 11),
            v17,
            &v16);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        325LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v17);
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v17);
    v11 = v16;
  }
  *a3 = v11;
  v8 = 0;
LABEL_9:
  if ( v9 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
LABEL_11:
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return v8;
}
