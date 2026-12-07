/*
 * XREFs of ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XamlLauncher::RepairWNFStalenessIfNecessary(XamlLauncher *this)
{
  int v2; // ebx
  char v3; // al

  v2 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility((__int64 *)this + 50) == 0;
  if ( v2 != (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 104LL))(*((_QWORD *)this + 49)) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 104LL))(*((_QWORD *)this + 49));
    XamlLauncher::PublishLauncherVisibilityState((ImmersiveMonitorHelper **)this, v3);
  }
}
