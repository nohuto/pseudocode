/*
 * XREFs of ShouldNavPaneShowNetwork @ 0x1802C3010
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180525BA0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180526D10 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1802C2C20 (-ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4Names.c)
 */

_BOOL8 ShouldNavPaneShowNetwork()
{
  return ShouldNavPaneShowOptionAsChecked(&g_tbNavPaneShowNetwork, 16, 4, 8);
}
