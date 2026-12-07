/*
 * XREFs of ?IsModeChangeAnimationEnabled@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool CDesktopManager::IsModeChangeAnimationEnabled(void)
{
  return !CDesktopManager::s_forceDisableModeChangeAnimation;
}
