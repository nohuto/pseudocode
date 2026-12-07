/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IListControlHost **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 19);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
