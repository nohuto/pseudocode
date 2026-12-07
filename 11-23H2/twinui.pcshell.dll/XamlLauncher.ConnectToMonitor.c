/*
 * XREFs of ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::ConnectToMonitor(XamlLauncher *this, struct IUnknown *a2)
{
  char v4; // al

  if ( !*((_QWORD *)this + 46) )
  {
    return 2147943568LL;
  }
  if ( ImmersiveMonitorHelper::ConnectToMonitor(*((ImmersiveMonitorHelper **)this + 24), a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 104LL))(*((_QWORD *)this + 46));
    XamlLauncher::PublishLauncherVisibilityState((ImmersiveMonitorHelper **)this - 3, v4);
  }
  return 0LL;
}
