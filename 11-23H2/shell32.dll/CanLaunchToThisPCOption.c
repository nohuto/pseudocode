/*
 * XREFs of CanLaunchToThisPCOption
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ShouldNavPaneShowThisPC
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( ShouldNavPaneShowThisPC() || NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    return 1;
  }
  return v0;
}
