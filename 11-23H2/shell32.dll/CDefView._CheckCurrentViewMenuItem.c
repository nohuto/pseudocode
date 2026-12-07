/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     _lambda_16c53df8719282c89666fc44e0c1c168_::operator()
 * Callees:
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(CDefView *this, HMENU hmenu)
{
  int v4; // edi
  unsigned int LogicalImageSize; // ebx
  int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx
  __int64 v8; // r8
  int *v9; // r9

  v4 = (*((_DWORD *)this + 216) >> 28) & 1;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 169));
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 169));
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (HWND *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    v4);
  CheckMenuRadioItem(hmenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  return MenuIDFromViewModeAndIconSize;
}
