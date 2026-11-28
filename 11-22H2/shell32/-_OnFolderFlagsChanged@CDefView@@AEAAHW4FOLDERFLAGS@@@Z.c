/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180071970
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180071850 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800702AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180070E5C (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B8278 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 200) ^ a2;
  *((_DWORD *)this + 200) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  v4 = *((_DWORD *)this + 180);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 180) = v4;
  return (v3 >> 7) & 1;
}
