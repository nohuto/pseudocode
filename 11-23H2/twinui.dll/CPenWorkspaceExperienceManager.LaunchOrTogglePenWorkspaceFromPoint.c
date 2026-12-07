/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceFromPoint(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  *((_BYTE *)a1 + 652) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(a1, a2, a3);
}
