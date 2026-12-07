/*
 * XREFs of DSA_DeleteItem
 * Callers:
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?DeleteItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z
 *     ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?Reset@CACLMulti@@UEAAJXZ
 *     ?ResetContent@CIconCache@@QEAAXXZ
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 * Callees:
 *     _DSA_MaybeShrink
 *     memmove_0
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // ecx

  if ( i < 0 )
  {
    return 0;
  }
  v3 = *(_DWORD *)hdsa;
  if ( i >= v3 )
  {
    return 0;
  }
  if ( i < v3 - 1 )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  }
  --*(_DWORD *)hdsa;
  DSA_MaybeShrink((__int64)hdsa);
  return 1;
}
