/*
 * XREFs of CanLaunchToThisPCOption @ 0x1802C2C50
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShouldNavPaneShowThisPC @ 0x1801A59B0 (ShouldNavPaneShowThisPC.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2930 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)ShouldNavPaneShowThisPC() || NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
    return 1;
  return v0;
}
