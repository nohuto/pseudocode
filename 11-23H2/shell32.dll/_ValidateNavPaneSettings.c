/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ
 * Callers:
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 *     ShouldNavPaneExpandToCurrentFolder
 *     ShouldNavPaneShowAllFolders
 *     ShouldNavPaneShowLibraries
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
