/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 */

char __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(HDSA *this, int a2)
{
  char v2; // bl

  v2 = 0;
  if ( !this[13] && !this[12] )
  {
    return CRegistryVerbsContextMenu::_IsValuePresent(this, a2, L"CurrentFolderAsSelection");
  }
  return v2;
}
