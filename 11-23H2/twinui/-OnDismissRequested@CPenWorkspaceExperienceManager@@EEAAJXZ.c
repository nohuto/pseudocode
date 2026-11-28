/*
 * XREFs of ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1802367A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239ECC (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismissRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 80));
}
