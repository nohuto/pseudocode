/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x180008958
 * Callers:
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800088A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneShowLibraries @ 0x1800089B0 (ShouldNavPaneShowLibraries.c)
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x180117F64 (-ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4Names.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180755648 )
  {
    dword_180755648 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneShowThisPC = 0;
    g_tbNavPaneShowNetwork = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
