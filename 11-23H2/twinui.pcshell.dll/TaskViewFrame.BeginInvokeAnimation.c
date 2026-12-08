/*
 * XREFs of ?BeginInvokeAnimation@TaskViewFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?get@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@InvokeAnimationCoordinator@SwitcherControlBase@2345@UE$AAAPE$AAUIAnimationCoordinator@2345@XZ
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsVisible@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall TaskViewFrame::BeginInvokeAnimation(TaskViewFrame *this)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64, __int64 *); // rbx
  __int64 v3; // rdi
  int v4; // eax

  winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsVisible((_QWORD *)this + 9);
  winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked((_QWORD *)this + 9);
  v2 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                               0,
                                                               *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                               + 18),
                                                               (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
  v3 = _get__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__InvokeAnimationCoordinator_SwitcherControlBase_2345_UE_AAAPE_AAUIAnimationCoordinator_2345_XZ(v2);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, 0LL);
  if ( v4 < 0 )
  {
    __abi_WinRTraiseException(v4);
  }
  else
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v2)[2])(v2);
    }
  }
}
