/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800D3EE0
 * Callers:
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800D3D14 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18036ADCC (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18036B0C8 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003C224 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CurrentFolderAsSelection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180117628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CurrentFolderAsSelection@@@details@wil@@Q.c)
 */

char __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
        CRegistryVerbsContextMenu *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  char v6; // bl

  v4 = a2;
  v6 = 1;
  LOBYTE(a2) = 1;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::GetImpl'::`2'::impl,
    a2,
    a3,
    a4);
  if ( *(_OWORD *)((char *)this + 88) != 0LL
    || !CRegistryVerbsContextMenu::_IsValuePresent(this, v4, L"CurrentFolderAsSelection") )
  {
    return 0;
  }
  return v6;
}
