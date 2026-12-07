/*
 * XREFs of ?PinUnPinSwitchItemToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSwitchItemPinnedToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 *     ?IsTaskGroupSwitchItem@VirtualDesktopController@@AEAA_NUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopController::PinUnPinSwitchItemToAllDesktops(
        __int64 **this,
        struct IUnknown *a2,
        void *a3)
{
  void (__fastcall **v5)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  VirtualDesktopController *v8; // rcx
  int ApplicationViewFromSwitchItem; // eax
  struct IApplicationView *v10; // rbx
  int (__fastcall *v11)(struct IApplicationView *, __int64 *); // rsi
  __int64 *v12; // rcx
  __int64 v13; // rax
  void (__fastcall **v15)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void (__fastcall **v20)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+40h] BYREF
  struct IApplicationView *v21; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0LL;
  winrt::copy_from_abi((winrt *)&v15, a2, a3);
  v5 = v15;
  v20 = v15;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v20);
  if ( VirtualDesktopController::IsTaskGroupSwitchItem(v6, &v20) )
  {
    v7 = -2147467259;
  }
  else
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
    ApplicationViewFromSwitchItem = VirtualDesktopController::GetApplicationViewFromSwitchItem(
                                      v8,
                                      (struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)a2,
                                      &v21);
    v7 = ApplicationViewFromSwitchItem;
    if ( ApplicationViewFromSwitchItem >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v10 = v21;
      v11 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v21 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      if ( v11(v10, &v16) >= 0 )
      {
        LOBYTE(v20) = 0;
        VirtualDesktopController::IsSwitchItemPinnedToAllDesktops((VirtualDesktopController *)this, a2, (bool *)&v20);
        v12 = this[14];
        v13 = *v12;
        if ( (_BYTE)v20 )
        {
          (*(void (__fastcall **)(__int64 *, __int64))(v13 + 40))(v12, v16);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int64))(v13 + 32))(v12, v16);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        423LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
        (const char *)(unsigned int)ApplicationViewFromSwitchItem);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
    }
  }
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  return v7;
}
