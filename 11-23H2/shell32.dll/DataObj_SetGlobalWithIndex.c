/*
 * XREFs of ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
 *     SHGetAttributesFromDataObject
 *     SimulateDropWithPasteSucceeded
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DataObj_SetGlobalWithIndex(struct IDataObject *a1, __int16 a2, void *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v6; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+60h] [rbp-18h]

  v6 = a2;
  v7 = 0LL;
  v5[2] = 0LL;
  v5[1] = a3;
  lpVtbl = a1->lpVtbl;
  v8 = 1;
  v9 = -1;
  v10 = 1;
  v5[0] = 1LL;
  return ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))lpVtbl->SetData)(a1, &v6, v5);
}
