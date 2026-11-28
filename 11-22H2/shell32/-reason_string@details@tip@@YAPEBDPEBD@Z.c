/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ @ 0x1800575B0 (-evaluate@-$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ.c)
 *     ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ @ 0x180057620 (-evaluate@_tip_NavPaneEnumeration@@QEAAXXZ.c)
 *     ?evaluate@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ @ 0x180057810 (-evaluate@-$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ.c)
 *     ?evaluate@_tip_PaintWallpaperTest@@QEAAXXZ @ 0x1800CC054 (-evaluate@_tip_PaintWallpaperTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ @ 0x1801231E4 (-evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x180132CA4 (-evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ @ 0x180149554 (-evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ @ 0x18014BED4 (-evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ.c)
 *     ?evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ @ 0x1801563D0 (-evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ @ 0x180287354 (-evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ.c)
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x180385204 (-evaluate@_tip_ApplyFilterTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180385454 (-evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ @ 0x180385824 (-evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ.c)
 *     ?evaluate@?$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@EEAAXXZ @ 0x1805D8550 (-evaluate@-$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@EEAAXXZ.c)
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
      break;
    this = (tip::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
