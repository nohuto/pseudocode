/*
 * XREFs of ShouldNavPaneShowThisPC @ 0x18027D1F0
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180007E78 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     CanLaunchToThisPCOption @ 0x18027CFA0 (CanLaunchToThisPCOption.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180493760 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x180117F64 (-ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4Names.c)
 */

_BOOL8 ShouldNavPaneShowThisPC()
{
  return ShouldNavPaneShowOptionAsChecked((int *)&g_tbNavPaneShowThisPC, 32, 1, 2);
}
