/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005E12C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x180064440 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x180091CC4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180092F4C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B17E0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800B46C0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800B4CA0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800B4FEC (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800B5408 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D25C0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012B9B8 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18012BC88 (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x180561830 (-OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180561A40 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180561B80 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x1805630E0 (-ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180564154 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18056422C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180564674 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180565878 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180565B64 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180565D94 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180565E5C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x180566770 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IListControlHost **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 19);
  if ( v2 )
    return (**v2)(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, a2);
  else
    return 2147500037LL;
}
