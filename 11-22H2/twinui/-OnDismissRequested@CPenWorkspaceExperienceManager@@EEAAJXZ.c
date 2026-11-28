/*
 * XREFs of ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180236D10
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023A43C (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismissRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 80));
}
