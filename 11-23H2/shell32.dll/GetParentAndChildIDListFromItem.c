/*
 * XREFs of GetParentAndChildIDListFromItem
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z
 *     _anonymous_namespace_::IsChildOfDataSource
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 GetParentAndChildIDListFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _EVENT_DATA_DESCRIPTOR *a3,
        LPVOID *a4,
        ...)
{
  int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  a3->Ptr = 0LL;
  v7 = (**a1)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, a4);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _EVENT_DATA_DESCRIPTOR *))v9)(v9, a2, a3);
      if ( v7 < 0 && a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
