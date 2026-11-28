/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1802382D4
 * Callers:
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E418 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E7F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x180227BF4 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(CDefView *this, HMENU hmenu)
{
  int v4; // edi
  unsigned int LogicalImageSize; // ebx
  int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx

  v4 = (*((_DWORD *)this + 202) >> 28) & 1;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 166));
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166));
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (HWND *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    v4);
  CheckMenuRadioItem(hmenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  return MenuIDFromViewModeAndIconSize;
}
