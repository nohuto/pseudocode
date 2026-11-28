/*
 * XREFs of ShouldNavPaneShowAllFolders @ 0x180008900
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18007DDE8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180493760 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570A80 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180572BC0 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18057D5E4 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180008958 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

__int64 ShouldNavPaneShowAllFolders()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowAllFolders;
  v1 = 0;
  if ( !g_tbNavPaneShowAllFolders )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneShowAllFolders",
           0);
    g_tbNavPaneShowAllFolders = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
