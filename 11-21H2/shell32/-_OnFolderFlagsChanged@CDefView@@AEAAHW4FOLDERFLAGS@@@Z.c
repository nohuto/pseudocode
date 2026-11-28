/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007E36C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18005FFE4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800670DC (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E7F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 186) ^ a2;
  *((_DWORD *)this + 186) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    a2);
  v4 = *((_DWORD *)this + 166);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 166) = v4;
  return (v3 >> 7) & 1;
}
