/*
 * XREFs of ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180221180
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802247D0 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismissRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 80));
}
