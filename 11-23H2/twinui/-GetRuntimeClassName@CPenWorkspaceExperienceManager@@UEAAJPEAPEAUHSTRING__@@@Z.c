/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180234C10
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E65F0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E6610 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, a2);
}
