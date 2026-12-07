/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ
 *     ?evaluate@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ
 *     ?evaluate@?$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@EEAAXXZ
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ
 *     ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ
 *     ?evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ
 *     ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ
 *     ?evaluate@_tip_PaintWallpaperTest@@QEAAXXZ
 *     ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ
 *     ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ
 * Callees:
 *     <none>
 */

const char *__fastcall tip::details::reason_string(tip::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
    {
      break;
    }
    this = (tip::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
    {
      v3 = result;
    }
  }
  return result;
}
