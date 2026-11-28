/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x180023488
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x180021EC0 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x180022370 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1802C2A80 (-ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4Names.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180824650 )
  {
    dword_180824650 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneShowThisPC = 0;
    g_tbNavPaneShowNetwork = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
