/*
 * XREFs of ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XamlLauncher::OnLauncherHide(ImmersiveMonitorHelper **this)
{
  XamlLauncher::LinkUIATrees((XamlLauncher *)(this - 9), 0);
  XamlLauncher::PublishLauncherVisibilityState(this - 9, 0);
  (*(void (__fastcall **)(ImmersiveMonitorHelper *))(*(_QWORD *)this[16] + 56LL))(this[16]);
}
