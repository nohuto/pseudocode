/*
 * XREFs of ?UninitializeInternal@VirtualDesktopCollection@@AEAAXAEAVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 * Callers:
 *     ?Initialize@VirtualDesktopCollection@@UEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z
 *     ?Uninitialize@VirtualDesktopCollection@@UEAAXXZ
 *     sub_18034AD16
 *     wil::details::ScopeExitFn__lambda_13b07d3eb4f1e186c843b4d39ada5105___::_ScopeExitFn__lambda_13b07d3eb4f1e186c843b4d39ada5105___
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@V?$_Uhash_compare@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@6@$0A@@std@@@std@@QEAAXXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktopCollection::UninitializeInternal(
        VirtualDesktopCollection *this,
        struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  SmartCookie::Unregister((VirtualDesktopCollection *)((char *)this + 128));
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IVirtualDesktop>,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IVirtualDesktop>,std::hash<Microsoft::WRL::ComPtr<IVirtualDesktop>>,std::equal_to<Microsoft::WRL::ComPtr<IVirtualDesktop>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>,0>>::clear((unsigned __int64 *)this + 33);
  v3 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
