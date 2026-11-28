/*
 * XREFs of ?OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180237650
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x180235CF0 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnShowRequested(CPenWorkspaceExperienceManager *this)
{
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
           (CPenWorkspaceExperienceManager *)((char *)this - 80),
           0);
}
