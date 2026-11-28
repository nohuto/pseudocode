/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180058B60
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ @ 0x180058880 (-evaluate@-$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ.c)
 *     ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ @ 0x1800588F0 (-evaluate@_tip_NavPaneEnumeration@@QEAAXXZ.c)
 *     ?evaluate@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ @ 0x180058AE0 (-evaluate@-$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ.c)
 *     ?evaluate@_tip_PaintWallpaperTest@@QEAAXXZ @ 0x1800CBF14 (-evaluate@_tip_PaintWallpaperTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ @ 0x180124844 (-evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x180133A94 (-evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ @ 0x180149D64 (-evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ @ 0x18014C6E4 (-evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ.c)
 *     ?evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ @ 0x180156BE0 (-evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ @ 0x180287304 (-evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ.c)
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x1803849E4 (-evaluate@_tip_ApplyFilterTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180384C34 (-evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ @ 0x180385004 (-evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ.c)
 *     ?evaluate@?$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@EEAAXXZ @ 0x1805D7C40 (-evaluate@-$test_merged_data@U_tip_SetShowFileRecommendationsTipTest@@@details@tip@@EEAAXXZ.c)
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
