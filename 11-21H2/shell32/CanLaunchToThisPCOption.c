/*
 * XREFs of CanLaunchToThisPCOption @ 0x18027CFA0
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180117E20 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)ShouldNavPaneShowThisPC() || NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
    return 1;
  return v0;
}
