/*
 * XREFs of ShouldNavPaneShowNetwork
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 */

_BOOL8 ShouldNavPaneShowNetwork()
{
  return ShouldNavPaneShowOptionAsChecked(&g_tbNavPaneShowNetwork, 16, 4, 8);
}
