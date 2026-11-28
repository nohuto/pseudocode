/*
 * XREFs of CanLaunchToThisPCOption @ 0x1802C2DF0
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShouldNavPaneShowThisPC @ 0x1801A5540 (ShouldNavPaneShowThisPC.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2AD0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)ShouldNavPaneShowThisPC() || NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
    return 1;
  return v0;
}
