/*
 * XREFs of ?OnLauncherShow@XamlLauncher@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 */

void __fastcall XamlLauncher::OnLauncherShow(ImmersiveMonitorHelper **this)
{
  char v2; // dl
  FocusHoldingTank *v3; // rdi

  XamlLauncher::PublishLauncherVisibilityState(this - 9, 1);
  *((_DWORD *)this + 76) = 0;
  v3 = this[10];
  this[10] = 0LL;
  if ( v3 )
  {
    FocusHoldingTank::~FocusHoldingTank(v3, v2);
    operator delete(v3);
  }
}
