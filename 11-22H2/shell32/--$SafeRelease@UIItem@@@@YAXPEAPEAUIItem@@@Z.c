/*
 * XREFs of ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B8330 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800E0CB8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800E0D98 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801B12F2 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1801B1C50 (-GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801B2A96 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1801B56F0 (-DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z.c)
 *     ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z @ 0x1801B5AD0 (-s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036B6C4 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x18036DDB0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18036EBD0 (-GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1803702E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x180370F20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371E00 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x180374110 (-RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180374900 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1803749F0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180374CA0 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1803754D0 (-SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 *     ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037DE44 (-_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x18037E4EC (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x180383B78 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x1803DFE80 (-DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z.c)
 *     ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x18055F1C0 (--1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x18055F1EC (--1CListViewHost@@EEAA@XZ.c)
 *     ??1CSelectionManager@@AEAA@XZ @ 0x18055F3A4 (--1CSelectionManager@@AEAA@XZ.c)
 *     ??1CViewGroup@@AEAA@XZ @ 0x18055F414 (--1CViewGroup@@AEAA@XZ.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180561A40 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x1805639E0 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18056605C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IItem>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
