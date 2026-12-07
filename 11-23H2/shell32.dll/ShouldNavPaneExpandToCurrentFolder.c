/*
 * XREFs of ShouldNavPaneExpandToCurrentFolder
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 */

__int64 ShouldNavPaneExpandToCurrentFolder()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneExpandToCurrentFolder;
  v1 = 0;
  if ( !g_tbNavPaneExpandToCurrentFolder )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneExpandToCurrentFolder",
           0);
    g_tbNavPaneExpandToCurrentFolder = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
