/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2, __int64 a3, int *a4)
{
  unsigned __int32 v5; // edi
  int v6; // ebx

  v5 = *((_DWORD *)this + 200) ^ a2;
  *((_DWORD *)this + 200) = a2;
  if ( (v5 & 0x100) != 0 )
  {
    CDefView::_SetViewColors(this);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    CDefView::_ShowHideListView(this);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = *((_DWORD *)this + 180);
  CDefView::_SetUpMenus(this, v6);
  *((_DWORD *)this + 180) = v6;
  return (v5 >> 7) & 1;
}
