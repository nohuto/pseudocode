/*
 * XREFs of ?GetVirtualDesktopCollectionForSwitchItem@XamlAllUpViewController@@AE$AAAPE$AAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItem@3456@@Z
 * Callers:
 *     ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?HandleMoveToCommand@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?GetVirtualDesktopCollection@IVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAUIVirtualDesktopCollection@2345@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlAllUpViewController::GetVirtualDesktopCollectionForSwitchItem(__int64 a1)
{
  __int64 v1; // rcx
  __int64 VirtualDesktopCollection; // rbx
  __int64 v4; // rdi

  v1 = *(_QWORD *)(a1 + 192);
  if ( !v1 )
  {
    return 0LL;
  }
  VirtualDesktopCollection = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource::GetVirtualDesktopCollection(v1);
  v4 = __abi_winrt_ptr_ctor(VirtualDesktopCollection);
  if ( VirtualDesktopCollection )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)VirtualDesktopCollection + 16LL))(VirtualDesktopCollection);
  }
  return v4;
}
