/*
 * XREFs of ?IsSwitchItemPinnedToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 * Callers:
 *     ?PinUnPinSwitchItemToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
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
__int64 __fastcall VirtualDesktopController::IsSwitchItemPinnedToAllDesktops(
        VirtualDesktopController *this,
        struct IUnknown *a2,
        bool *a3)
{
  void (__fastcall **v6)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 v7; // rcx
  VirtualDesktopController *v8; // rcx
  int ApplicationViewFromSwitchItem; // eax
  unsigned int v10; // ebx
  struct IApplicationView *v11; // rbx
  int (__fastcall *v12)(struct IApplicationView *, __int64 *); // rsi
  int v13; // eax
  struct IApplicationView *v15; // [rsp+20h] [rbp-30h] BYREF
  void (__fastcall **v16)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void (__fastcall **v21)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+38h] BYREF

  v16 = 0LL;
  winrt::copy_from_abi((winrt *)&v16, a2, a3);
  v6 = v16;
  v21 = v16;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v21);
  if ( !VirtualDesktopController::IsTaskGroupSwitchItem(v7, &v21) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
    ApplicationViewFromSwitchItem = VirtualDesktopController::GetApplicationViewFromSwitchItem(
                                      v8,
                                      (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)a2,
                                      &v15);
    v10 = ApplicationViewFromSwitchItem;
    if ( ApplicationViewFromSwitchItem >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      LODWORD(v21) = 0;
      v11 = v15;
      v12 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v15 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      if ( v12(v11, &v17) < 0
        || (v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 14) + 24LL))(
                    *((_QWORD *)this + 14),
                    v17,
                    &v21),
            v10 = v13,
            v13 >= 0) )
      {
        *a3 = (_DWORD)v21 != 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        405LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        399LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
        (const char *)(unsigned int)ApplicationViewFromSwitchItem);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  VirtualDesktopController::InitializeTaskGroupController(this);
  LODWORD(v21) = 1;
  *a3 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
          (__int64 *)this + 16,
          &v16,
          (unsigned int *)&v21) != 0;
LABEL_10:
  v10 = 0;
LABEL_11:
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  return v10;
}
